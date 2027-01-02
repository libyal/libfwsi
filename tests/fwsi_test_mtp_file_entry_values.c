/*
 * Library mtp_file_entry_values type test program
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

#include "../libfwsi/libfwsi_mtp_file_entry_values.h"

uint8_t fwsi_test_mtp_file_entry_values_data1[ 710 ] = {
	0xc4, 0x02, 0x00, 0x00, 0xbe, 0x02, 0x06, 0x20, 0x19, 0x07, 0xfb, 0x00, 0x00, 0x00, 0x02, 0x00,
	0x20, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xd8, 0xa1, 0x6a, 0x27, 0x79,
	0xce, 0x01, 0x00, 0xd8, 0xa1, 0x6a, 0x27, 0x79, 0xce, 0x01, 0x92, 0xe3, 0xe2, 0x27, 0x11, 0xa1,
	0xe0, 0x48, 0xab, 0x0c, 0xe1, 0x77, 0x05, 0xa0, 0x5f, 0x85, 0x16, 0x02, 0x00, 0x00, 0x05, 0x00,
	0x00, 0x00, 0x05, 0x00, 0x00, 0x00, 0x27, 0x00, 0x00, 0x00, 0x64, 0x00, 0x61, 0x00, 0x74, 0x00,
	0x61, 0x00, 0x00, 0x00, 0x64, 0x00, 0x61, 0x00, 0x74, 0x00, 0x61, 0x00, 0x00, 0x00, 0x7b, 0x00,
	0x30, 0x00, 0x31, 0x00, 0x41, 0x00, 0x30, 0x00, 0x30, 0x00, 0x31, 0x00, 0x33, 0x00, 0x39, 0x00,
	0x2d, 0x00, 0x30, 0x00, 0x31, 0x00, 0x34, 0x00, 0x41, 0x00, 0x2d, 0x00, 0x30, 0x00, 0x31, 0x00,
	0x38, 0x00, 0x38, 0x00, 0x2d, 0x00, 0x39, 0x00, 0x34, 0x00, 0x30, 0x00, 0x31, 0x00, 0x2d, 0x00,
	0x39, 0x00, 0x44, 0x00, 0x30, 0x00, 0x31, 0x00, 0x37, 0x00, 0x44, 0x00, 0x30, 0x00, 0x31, 0x00,
	0x33, 0x00, 0x35, 0x00, 0x30, 0x00, 0x31, 0x00, 0x7d, 0x00, 0x00, 0x00, 0x0d, 0x00, 0x00, 0x00,
	0x03, 0xd5, 0x15, 0x0c, 0x17, 0xd0, 0xce, 0x47, 0x90, 0x16, 0x7b, 0x3f, 0x97, 0x87, 0x21, 0xcc,
	0x0d, 0x00, 0x00, 0x00, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c, 0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b,
	0x60, 0xee, 0x4a, 0x3c, 0x02, 0x00, 0x00, 0x00, 0x1f, 0x00, 0x00, 0x00, 0x0a, 0x00, 0x00, 0x00,
	0x6f, 0x00, 0x32, 0x00, 0x38, 0x00, 0x43, 0x00, 0x00, 0x00, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c,
	0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b, 0x60, 0xee, 0x4a, 0x3c, 0x12, 0x00, 0x00, 0x00, 0x07, 0x00,
	0x00, 0x00, 0xc7, 0x66, 0x5b, 0xa5, 0x7c, 0x3e, 0xe4, 0x40, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c,
	0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b, 0x60, 0xee, 0x4a, 0x3c, 0x13, 0x00, 0x00, 0x00, 0x07, 0x00,
	0x00, 0x00, 0xc7, 0x66, 0x5b, 0xa5, 0x7c, 0x3e, 0xe4, 0x40, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c,
	0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b, 0x60, 0xee, 0x4a, 0x3c, 0x11, 0x00, 0x00, 0x00, 0x0b, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c, 0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b,
	0x60, 0xee, 0x4a, 0x3c, 0x06, 0x00, 0x00, 0x00, 0x48, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x30,
	0x6c, 0xae, 0x04, 0x48, 0x98, 0xba, 0xc5, 0x7b, 0x46, 0x96, 0x5f, 0xe7, 0x0d, 0x49, 0x6b, 0xef,
	0xd8, 0x5c, 0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b, 0x60, 0xee, 0x4a, 0x3c, 0x07, 0x00, 0x00, 0x00,
	0x48, 0x00, 0x00, 0x00, 0x92, 0xe3, 0xe2, 0x27, 0x11, 0xa1, 0xe0, 0x48, 0xab, 0x0c, 0xe1, 0x77,
	0x05, 0xa0, 0x5f, 0x85, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c, 0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b,
	0x60, 0xee, 0x4a, 0x3c, 0x04, 0x00, 0x00, 0x00, 0x1f, 0x00, 0x00, 0x00, 0x0a, 0x00, 0x00, 0x00,
	0x64, 0x00, 0x61, 0x00, 0x74, 0x00, 0x61, 0x00, 0x00, 0x00, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c,
	0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b, 0x60, 0xee, 0x4a, 0x3c, 0x17, 0x00, 0x00, 0x00, 0x1f, 0x00,
	0x00, 0x00, 0x0e, 0x00, 0x00, 0x00, 0x73, 0x00, 0x32, 0x00, 0x30, 0x00, 0x30, 0x00, 0x30, 0x00,
	0x32, 0x00, 0x00, 0x00, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c, 0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b,
	0x60, 0xee, 0x4a, 0x3c, 0x05, 0x00, 0x00, 0x00, 0x1f, 0x00, 0x00, 0x00, 0x4e, 0x00, 0x00, 0x00,
	0x7b, 0x00, 0x30, 0x00, 0x31, 0x00, 0x41, 0x00, 0x30, 0x00, 0x30, 0x00, 0x31, 0x00, 0x33, 0x00,
	0x39, 0x00, 0x2d, 0x00, 0x30, 0x00, 0x31, 0x00, 0x34, 0x00, 0x41, 0x00, 0x2d, 0x00, 0x30, 0x00,
	0x31, 0x00, 0x38, 0x00, 0x38, 0x00, 0x2d, 0x00, 0x39, 0x00, 0x34, 0x00, 0x30, 0x00, 0x31, 0x00,
	0x2d, 0x00, 0x39, 0x00, 0x44, 0x00, 0x30, 0x00, 0x31, 0x00, 0x37, 0x00, 0x44, 0x00, 0x30, 0x00,
	0x31, 0x00, 0x33, 0x00, 0x35, 0x00, 0x30, 0x00, 0x31, 0x00, 0x7d, 0x00, 0x00, 0x00, 0x58, 0x50,
	0x54, 0x4d, 0xce, 0x4f, 0x78, 0x45, 0x95, 0xc8, 0x86, 0x98, 0xa9, 0xbc, 0x0f, 0x49, 0x05, 0xdc,
	0x00, 0x00, 0x12, 0x00, 0x00, 0x00, 0x01, 0x00, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c, 0x7a, 0x43,
	0xaf, 0xfc, 0xda, 0x8b, 0x60, 0xee, 0x4a, 0x3c, 0x1a, 0x00, 0x00, 0x00, 0x0b, 0x00, 0x00, 0x00,
	0xff, 0xff, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c, 0x7a, 0x43, 0xaf, 0xfc, 0xda, 0x8b, 0x60, 0xee,
	0x4a, 0x3c, 0x0c, 0x00, 0x00, 0x00, 0x1f, 0x00, 0x00, 0x00, 0x0a, 0x00, 0x00, 0x00, 0x64, 0x00,
	0x61, 0x00, 0x74, 0x00, 0x61, 0x00, 0x00, 0x00, 0x0d, 0x49, 0x6b, 0xef, 0xd8, 0x5c, 0x7a, 0x43,
	0xaf, 0xfc, 0xda, 0x8b, 0x60, 0xee, 0x4a, 0x3c, 0x0d, 0x00, 0x00, 0x00, 0x0b, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

#if defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT )

/* Tests the libfwsi_mtp_file_entry_values_initialize function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_mtp_file_entry_values_initialize(
     void )
{
	libcerror_error_t *error                               = NULL;
	libfwsi_mtp_file_entry_values_t *mtp_file_entry_values = NULL;
	int result                                             = 0;

#if defined( HAVE_FWSI_TEST_MEMORY )
	int number_of_malloc_fail_tests                        = 1;
	int number_of_memset_fail_tests                        = 1;
	int test_number                                        = 0;
#endif

	/* Test regular cases
	 */
	result = libfwsi_mtp_file_entry_values_initialize(
	          &mtp_file_entry_values,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NOT_NULL(
	 "mtp_file_entry_values",
	 mtp_file_entry_values );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfwsi_mtp_file_entry_values_free(
	          &mtp_file_entry_values,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "mtp_file_entry_values",
	 mtp_file_entry_values );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfwsi_mtp_file_entry_values_initialize(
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

	mtp_file_entry_values = (libfwsi_mtp_file_entry_values_t *) 0x12345678UL;

	result = libfwsi_mtp_file_entry_values_initialize(
	          &mtp_file_entry_values,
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

	mtp_file_entry_values = NULL;

#if defined( HAVE_FWSI_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libfwsi_mtp_file_entry_values_initialize with malloc failing
		 */
		fwsi_test_malloc_attempts_before_fail = test_number;

		result = libfwsi_mtp_file_entry_values_initialize(
		          &mtp_file_entry_values,
		          &error );

		if( fwsi_test_malloc_attempts_before_fail != -1 )
		{
			fwsi_test_malloc_attempts_before_fail = -1;

			if( mtp_file_entry_values != NULL )
			{
				libfwsi_mtp_file_entry_values_free(
				 &mtp_file_entry_values,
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
			 "mtp_file_entry_values",
			 mtp_file_entry_values );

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
		/* Test libfwsi_mtp_file_entry_values_initialize with memset failing
		 */
		fwsi_test_memset_attempts_before_fail = test_number;

		result = libfwsi_mtp_file_entry_values_initialize(
		          &mtp_file_entry_values,
		          &error );

		if( fwsi_test_memset_attempts_before_fail != -1 )
		{
			fwsi_test_memset_attempts_before_fail = -1;

			if( mtp_file_entry_values != NULL )
			{
				libfwsi_mtp_file_entry_values_free(
				 &mtp_file_entry_values,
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
			 "mtp_file_entry_values",
			 mtp_file_entry_values );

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
	if( mtp_file_entry_values != NULL )
	{
		libfwsi_mtp_file_entry_values_free(
		 &mtp_file_entry_values,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfwsi_mtp_file_entry_values_free function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_mtp_file_entry_values_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libfwsi_mtp_file_entry_values_free(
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

/* Tests the libfwsi_mtp_file_entry_values_read_data function
 * Returns 1 if successful or 0 if not
 */
int fwsi_test_mtp_file_entry_values_read_data(
     void )
{
	uint8_t short_data[ 9 ]      = { 0x09, 0x00 };
	uint8_t wrong_sig_data[ 12 ] = { 0x0c, 0x00, 0x00, 0x00, 0x00, 0x00, 0x11, 0x22, 0x33, 0x44 };
	uint8_t zero_size_data[ 10 ] = { 0x0a, 0x00, 0x00, 0x00, 0x00, 0x00, 0x06, 0x20, 0x19, 0x07 };
	uint8_t bad_size_data[ 20 ]  = { 0x14, 0x00, 0x00, 0x00, 0x14, 0x00, 0x06, 0x20, 0x19, 0x07 };
	uint8_t small_full_data[ 60 ] = { 0x3c, 0x00, 0x00, 0x00, 0x32, 0x00, 0x06, 0x20, 0x19, 0x07 };
	uint8_t props_data[ 300 ];
	libcerror_error_t *error                               = NULL;
	libfwsi_mtp_file_entry_values_t *mtp_file_entry_values = NULL;
	size_t offset                                          = 0;
	int result                                             = 0;

	/* Initialize test
	 */
	result = libfwsi_mtp_file_entry_values_initialize(
	          &mtp_file_entry_values,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NOT_NULL(
	 "mtp_file_entry_values",
	 mtp_file_entry_values );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          fwsi_test_mtp_file_entry_values_data1,
	          710,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test item_data_size == 0 (returns 10)
	 */
	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          zero_size_data,
	          10,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 10 );

	/* Test unsupported data cases
	 */
	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          short_data,
	          9,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          wrong_sig_data,
	          12,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          small_full_data,
	          60,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Craft synthetic MTP file entry with all property types + OOB checks
	 */
	memory_set(
	 props_data,
	 0,
	 sizeof( props_data ) );
	props_data[ 4 ] = 0x40;
	props_data[ 6 ] = 0x06;
	props_data[ 7 ] = 0x20;
	props_data[ 8 ] = 0x19;
	props_data[ 9 ] = 0x07;

	/* name_string_size OOB
	 */
	props_data[ 62 ] = 200;
	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          props_data,
	          80,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );
	props_data[ 62 ] = 0;

	/* name2_string_size OOB
	 */
	props_data[ 66 ] = 200;
	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          props_data,
	          80,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );
	props_data[ 66 ] = 0;

	/* identifier_string_size OOB
	 */
	props_data[ 70 ] = 200;
	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          props_data,
	          80,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );
	props_data[ 70 ] = 0;

	/* 5 properties covering types 0x05, 0x0b, 0x0a, 0x1f, 0x48
	 * offset 74 + 4 (unk10) + 16 (clsid) = 94 (number_of_properties)
	 * property 0 at 98: 24 + 8 = 32 -> 130
	 * property 1 at 130: 24 + 2 = 26 -> 156
	 * property 2 at 156: 24 + 4 = 28 -> 184
	 * property 3 at 184: 24 + 4 + 4 = 32 -> 216
	 * property 4 at 216: 24 + 16 = 40 -> 256
	 */
	props_data[ 94 ] = 5;
	offset = 98;
	props_data[ offset + 20 ] = 0x05;
	offset += 24 + 8;
	props_data[ offset + 20 ] = 0x0b;
	offset += 24 + 2;
	props_data[ offset + 20 ] = 0x0a;
	offset += 24 + 4;
	props_data[ offset + 20 ] = 0x1f;
	props_data[ offset + 24 ] = 4;
	offset += 24 + 4 + 4;
	props_data[ offset + 20 ] = 0x48;

	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          props_data,
	          300,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Property OOB (< 24 bytes left)
	 */
	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          props_data,
	          110,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* Property 0x1f string_size OOB
	 */
	props_data[ 184 + 24 ] = 200;
	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          props_data,
	          250,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	/* item_data_size < 44 && > data_size - 10 error
	 */
	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          bad_size_data,
	          20,
	          &error );
	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );
	libcerror_error_free(
	 &error );

	/* Test error cases
	 */
	result = libfwsi_mtp_file_entry_values_read_data(
	          NULL,
	          fwsi_test_mtp_file_entry_values_data1,
	          710,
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

	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          NULL,
	          710,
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

	result = libfwsi_mtp_file_entry_values_read_data(
	          mtp_file_entry_values,
	          fwsi_test_mtp_file_entry_values_data1,
	          (size_t) SSIZE_MAX + 1,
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
	result = libfwsi_mtp_file_entry_values_free(
	          &mtp_file_entry_values,
	          &error );

	FWSI_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWSI_TEST_ASSERT_IS_NULL(
	 "mtp_file_entry_values",
	 mtp_file_entry_values );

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
	if( mtp_file_entry_values != NULL )
	{
		libfwsi_mtp_file_entry_values_free(
		 &mtp_file_entry_values,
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
	 "libfwsi_mtp_file_entry_values_initialize",
	 fwsi_test_mtp_file_entry_values_initialize );

	FWSI_TEST_RUN(
	 "libfwsi_mtp_file_entry_values_free",
	 fwsi_test_mtp_file_entry_values_free );

	FWSI_TEST_RUN(
	 "libfwsi_mtp_file_entry_values_read_data",
	 fwsi_test_mtp_file_entry_values_read_data );

#endif /* defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT ) */

	return( EXIT_SUCCESS );

#if defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT )

on_error:
	return( EXIT_FAILURE );

#endif /* defined( __GNUC__ ) && !defined( LIBFWSI_DLL_IMPORT ) */
}

