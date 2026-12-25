// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406D5F90;

void* sub_00000001406D5F90(void**, Object_1406D5F90*, Object_1406D5F90*, void*, unsigned char, unsigned char);   // 0x00000001406D5F90
// iblis: differs the caller passes 1 byte

// 0x00000001406E1B40
void* sub_00000001406E1B40(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_00000001406D5F90((void**)pArg1, (Object_1406D5F90*)pArg2, (Object_1406D5F90*)pArg3, pArg4, nLocal2, nLocal1);
    return pArg1;
}
