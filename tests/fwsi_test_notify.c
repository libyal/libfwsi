/*
 * Library notification functions test program
 *
 * Copyright (C) 2010-2027, Joachim Metz <joachim.metz@gmail.com>
 *
 * Refer to AUTHORS for acknowledgements.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <common.h>
#include <file_stream.h>
#include <types.h>

#if defined( HAVE_GNU_DL_DLSYM ) && defined( __GNUC__ )
#if !defined( __USE_GNU )
#define __USE_GNU
#define FWSI_TEST_DEFINITION_GNU
#endif

#include <dlfcn.h>

#if defined( FWSI_TEST_DEFINITION_GNU )
#undef __USE_GNU
#undef FWSI_TEST_DEFINITION_GNU
#endif
#endif /* defined( HAVE_GNU_DL_DLSYM ) && defined( __GNUC__ ) */

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "fwsi_test_libcerror.h"
#include "fwsi_test_libfwsi.h"
#include "fwsi_test_macros.h"
#include "fwsi_test_unused.h"

#if defined( HAVE_GNU_DL_DLSYM ) && defined( __GNUC__ ) && !defined( __clang__ ) && !defined( __CYGWIN__ ) && !defined( LIBFWSI_DLL_IMPORT )
#define HAVE_FWSI_TEST_FUNCTION_HOOK	1
#endif

#if defined( HAVE_FWSI_TEST_FUNCTION_HOOK )

static int (*fwsi_test_real_fclose)( FILE * ) = NULL;
int fwsi_test_fclose_attempts_before_fail     = -1;

/* Custom fclose for testing error cases
 * Returns 0 if successful or EOF on error
 */
int fclose(
     FILE *stream )
{
	int result = 0;

	if( fwsi_test_real_fclose == NULL )
	{
		fwsi_test_real_fclose = dlsym(
		                         RTLD_NEXT,
		                         "fclose" );

		if( fwsi_test_real_fclose == NULL )
		{
			return( EOF );
		}
	}
	if( fwsi_test_fclose_attempts_before_fail == 0 )
	{
		fwsi_test_fclose_attempts_before_fail = -1;

		return( EOF );
	}
	else if( fwsi_test_fclose_attempts_before_fail > 0 )
	{
		fwsi_test_fclose_attempts_before_fail--;
	}
	result = fwsi_test_real_fclose(
	          stream );

	return( result );
}

#endif /* defined( HAVE_FWSI_TEST_FUNCTION_HOOK ) */

/* Tests the libfwsi_notify_set_verbose function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_notify_set_verbose(
     void )
{
	/* Test invocation of function only
	 */
	libfwsi_notify_set_verbose(
	 0 );

	return( 1 );
}

/* Tests the libfwsi_notify_set_stream function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_notify_set_stream(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test regular cases
	 */
	result = libfwsi_notify_set_stream(
	          NULL,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#if defined( HAVE_FWSI_TEST_FUNCTION_HOOK )

	/* Test error cases
	 */
	result = libfwsi_notify_stream_open(
	          "notify_stream.log",
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	fwsi_test_fclose_attempts_before_fail = 0;

	result = libfwsi_notify_set_stream(
	          NULL,
	          &error );

	if( fwsi_test_fclose_attempts_before_fail != -1 )
	{
		fwsi_test_fclose_attempts_before_fail = -1;
	}
	else
	{
		FWSI_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 -1 );

		FWSI_TEST_ASSERT_IS_NOT_NULL(
		 "error",
		 error );

		libcerror_error_free(
		 &error );
	}
	/* Close the stream left open by the failed close attempt
	 */
	result = libfwsi_notify_stream_close(
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( HAVE_FWSI_TEST_FUNCTION_HOOK ) */

	return( 1 );

on_error:
#if defined( HAVE_FWSI_TEST_FUNCTION_HOOK )
	fwsi_test_fclose_attempts_before_fail = -1;
#endif
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libfwsi_notify_stream_open function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_notify_stream_open(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test regular cases
	 */
	result = libfwsi_notify_stream_open(
	          "notify_stream.log",
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfwsi_notify_stream_open(
	          NULL,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWSI_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfwsi_notify_stream_close(
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libfwsi_notify_stream_close function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_notify_stream_close(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test regular cases
	 */
	result = libfwsi_notify_stream_close(
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#if defined( HAVE_FWSI_TEST_FUNCTION_HOOK )

	/* Test error cases
	 */
	result = libfwsi_notify_stream_open(
	          "notify_stream.log",
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	fwsi_test_fclose_attempts_before_fail = 0;

	result = libfwsi_notify_stream_close(
	          &error );

	if( fwsi_test_fclose_attempts_before_fail != -1 )
	{
		fwsi_test_fclose_attempts_before_fail = -1;
	}
	else
	{
		FWSI_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 -1 );

		FWSI_TEST_ASSERT_IS_NOT_NULL(
		 "error",
		 error );

		libcerror_error_free(
		 &error );
	}
	/* Close the stream left open by the failed close attempt
	 */
	result = libfwsi_notify_stream_close(
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* defined( HAVE_FWSI_TEST_FUNCTION_HOOK ) */

	return( 1 );

on_error:
#if defined( HAVE_FWSI_TEST_FUNCTION_HOOK )
	fwsi_test_fclose_attempts_before_fail = -1;
#endif
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* The main program
 */
#if defined( HAVE_WIDE_SYSTEM_CHARACTER )
int wmain(
     int argc FWSI_TEST_ATTRIBUTE_UNUSED,
     wchar_t * const argv[] FWSI_TEST_ATTRIBUTE_UNUSED )
#else
int main(
     int argc FWSI_TEST_ATTRIBUTE_UNUSED,
     char * const argv[] FWSI_TEST_ATTRIBUTE_UNUSED )
#endif
{
	FWSI_TEST_UNREFERENCED_PARAMETER( argc )
	FWSI_TEST_UNREFERENCED_PARAMETER( argv )

	FWSI_TEST_RUN(
	 "libfwsi_notify_set_verbose",
	 fwsi_test_notify_set_verbose );

	FWSI_TEST_RUN(
	 "libfwsi_notify_set_stream",
	 fwsi_test_notify_set_stream );

	FWSI_TEST_RUN(
	 "libfwsi_notify_stream_open",
	 fwsi_test_notify_stream_open );

	FWSI_TEST_RUN(
	 "libfwsi_notify_stream_close",
	 fwsi_test_notify_stream_close );

	return( EXIT_SUCCESS );

on_error:
	return( EXIT_FAILURE );
}
