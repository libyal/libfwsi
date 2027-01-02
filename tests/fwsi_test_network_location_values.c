/*
 * Library network_location_values type test program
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
#include <memory.h>
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "fwsi_test_libcerror.h"
#include "fwsi_test_libfwsi.h"
#include "fwsi_test_macros.h"
#include "fwsi_test_memory.h"
#include "fwsi_test_unused.h"

#include "../libfwsi/libfwsi_network_location_values.h"

uint8_t fwsi_test_network_location_values_data1[ 20 ] = {
	0x12, 0x00, 0x47, 0x00, 0x02, 0x45, 0x6e, 0x74, 0x69, 0x72, 0x65, 0x20, 0x4e, 0x65, 0x74, 0x77,
	0x6f, 0x72, 0x6b, 0x00 };

#if defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT )

/* Tests the libfwsi_network_location_values_initialize function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_network_location_values_initialize(
     void )
{
	libcerror_error_t *error                                   = NULL;
	libfwsi_network_location_values_t *network_location_values = NULL;
	int result                                                 = 0;

#if defined( HAVE_FWSI_TEST_MEMORY )
	int number_of_malloc_fail_tests                            = 1;
	int number_of_memset_fail_tests                            = 1;
	int test_number                                            = 0;
#endif

	/* Test regular cases
	 */
	result = libfwsi_network_location_values_initialize(
	          &network_location_values,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NOT_NULL(
	 "network_location_values",
	 network_location_values );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfwsi_network_location_values_free(
	          &network_location_values,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "network_location_values",
	 network_location_values );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfwsi_network_location_values_initialize(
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

	network_location_values = (libfwsi_network_location_values_t *) 0x12345678UL;

	result = libfwsi_network_location_values_initialize(
	          &network_location_values,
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

	network_location_values = NULL;

#if defined( HAVE_FWSI_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libfwsi_network_location_values_initialize with malloc failing
		 */
		fwsi_test_malloc_attempts_before_fail = test_number;

		result = libfwsi_network_location_values_initialize(
		          &network_location_values,
		          &error );

		if( fwsi_test_malloc_attempts_before_fail != -1 )
		{
			fwsi_test_malloc_attempts_before_fail = -1;

			if( network_location_values != NULL )
			{
				libfwsi_network_location_values_free(
				 &network_location_values,
				 NULL );
			}
		}
		else
		{
			FWSI_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FWSI_TEST_ASSERT_IS_NULL(
			 "network_location_values",
			 network_location_values );

			FWSI_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
	for( test_number = 0;
	     test_number < number_of_memset_fail_tests;
	     test_number++ )
	{
		/* Test libfwsi_network_location_values_initialize with memset failing
		 */
		fwsi_test_memset_attempts_before_fail = test_number;

		result = libfwsi_network_location_values_initialize(
		          &network_location_values,
		          &error );

		if( fwsi_test_memset_attempts_before_fail != -1 )
		{
			fwsi_test_memset_attempts_before_fail = -1;

			if( network_location_values != NULL )
			{
				libfwsi_network_location_values_free(
				 &network_location_values,
				 NULL );
			}
		}
		else
		{
			FWSI_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FWSI_TEST_ASSERT_IS_NULL(
			 "network_location_values",
			 network_location_values );

			FWSI_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( HAVE_FWSI_TEST_MEMORY ) */

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( network_location_values != NULL )
	{
		libfwsi_network_location_values_free(
		 &network_location_values,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfwsi_network_location_values_free function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_network_location_values_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libfwsi_network_location_values_free(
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

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libfwsi_network_location_values_read_data function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_network_location_values_read_data(
     void )
{
	uint8_t short_data[ 5 ]      = { 0x05, 0x00, 0x47, 0x00, 0x00 };
	uint8_t wrong_type_data[ 8 ] = { 0x08, 0x00, 0x40, 0x00, 0x00, 'a', 0x00, 0x00 };
	uint8_t full_data[ 24 ]      = {
		0x18, 0x00, 0x41, 0x00, 0xc0,
		'l', 'o', 'c', 0x00,
		'd', 'e', 's', 'c', 0x00,
		'c', 'o', 'm', 'm', 'e', 'n', 't', 0x00,
		0x00, 0x00 };
	uint8_t bad_comments_data[ 14 ] = {
		0x0e, 0x00, 0x42, 0x00, 0xc0, 'l', 'o', 'c', 0x00, 'd', 'e', 's', 'c', 0x00 };
	libcerror_error_t *error                                   = NULL;
	libfwsi_network_location_values_t *network_location_values = NULL;
	int result                                                 = 0;

	/* Initialize test
	 */
	result = libfwsi_network_location_values_initialize(
	          &network_location_values,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NOT_NULL(
	 "network_location_values",
	 network_location_values );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test unsupported data cases
	 */
	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          short_data,
	          5,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );
	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          wrong_type_data,
	          8,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );
	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases before setting location
	 */
	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          NULL,
	          20,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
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

	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          fwsi_test_network_location_values_data1,
	          (size_t) SSIZE_MAX + 1,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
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

	/* Test missing comments error (triggers on_error cleanup of location)
	 */
	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          bad_comments_data,
	          14,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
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

	/* Test regular case with location, description, and comments
	 */
	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          full_data,
	          24,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test already-set errors (location, description, comments)
	 */
	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          fwsi_test_network_location_values_data1,
	          20,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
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

	memory_free(
	 network_location_values->location );
	network_location_values->location = NULL;

	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          fwsi_test_network_location_values_data1,
	          20,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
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

	memory_free(
	 network_location_values->description );
	network_location_values->description = NULL;

	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          fwsi_test_network_location_values_data1,
	          20,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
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

	/* Re-initialize and test regular case data1
	 */
	result = libfwsi_network_location_values_free(
	          &network_location_values,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwsi_network_location_values_initialize(
	          &network_location_values,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwsi_network_location_values_read_data(
	          network_location_values,
	          fwsi_test_network_location_values_data1,
	          20,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfwsi_network_location_values_read_data(
	          NULL,
	          fwsi_test_network_location_values_data1,
	          20,
	          LIBFWSI_CODEPAGE_WINDOWS_1252,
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
	result = libfwsi_network_location_values_free(
	          &network_location_values,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "network_location_values",
	 network_location_values );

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
	if( network_location_values != NULL )
	{
		libfwsi_network_location_values_free(
		 &network_location_values,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT ) */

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

#if defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT )

	FWSI_TEST_RUN(
	 "libfwsi_network_location_values_initialize",
	 fwsi_test_network_location_values_initialize );

	FWSI_TEST_RUN(
	 "libfwsi_network_location_values_free",
	 fwsi_test_network_location_values_free );

	FWSI_TEST_RUN(
	 "libfwsi_network_location_values_read_data",
	 fwsi_test_network_location_values_read_data );

#endif /* defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT ) */

	return( EXIT_SUCCESS );

#if defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT )

on_error:
	return( EXIT_FAILURE );

#endif /* defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT ) */
}

