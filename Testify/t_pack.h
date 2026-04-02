extern void testify_pack_swap16(uint8 *output, uint8 *input);
extern void testify_pack_swap32(uint8 *output, uint8 *input);
extern void testify_pack_swap64(uint8 *output, uint8 *input);

//#if TESTIFY_IS_BIG_ENDIAN
#if FALSE

#define testify_pack_bigendian16(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint16))
#define testify_pack_bigendian32(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint32))
#define testify_pack_bigendian64(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint64))


#define testify_unpack_bigendian16(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint16))
#define testify_unpack_bigendian32(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint32))
#define testify_unpack_bigendian64(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint64))

#define testify_pack_littleendian16(x, y) testify_pack_swap16((uint8 *)x, (uint8 *)y)
#define testify_pack_littleendian32(x, y) testify_pack_swap32((uint8 *)x, (uint8 *)y)
#define testify_pack_littleendian64(x, y) testify_pack_swap64((uint8 *)x, (uint8 *)y)

#define testify_unpack_littleendian16(x, y) testify_pack_swap16((uint8 *)x, (uint8 *)y)
#define testify_unpack_littleendian32(x, y) testify_pack_swap32((uint8 *)x, (uint8 *)y)
#define testify_unpack_littleendian64(x, y) testify_pack_swap64((uint8 *)x, (uint8 *)y)

#else

#define testify_pack_bigendian16(x, y) testify_pack_swap16((uint8 *)x, (uint8 *)y)
#define testify_pack_bigendian32(x, y) testify_pack_swap32((uint8 *)x, (uint8 *)y)
#define testify_pack_bigendian64(x, y) testify_pack_swap64((uint8 *)x, (uint8 *)y)

#define testify_unpack_bigendian16(x, y) testify_pack_swap16((uint8 *)x, (uint8 *)y)
#define testify_unpack_bigendian32(x, y) testify_pack_swap32((uint8 *)x, (uint8 *)y)
#define testify_unpack_bigendian64(x, y) testify_pack_swap64((uint8 *)x, (uint8 *)y)

#define testify_pack_littleendian16(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint16))
#define testify_pack_littleendian32(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint32))
#define testify_pack_littleendian64(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint64))

#define testify_unpack_littleendian16(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint16))
#define testify_unpack_littleendian32(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint32))
#define testify_unpack_littleendian64(x, y) memcpy((uint8 *)x, (uint8 *)y, sizeof(uint64))

#endif 
