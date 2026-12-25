// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435E9E00_1;
struct Object_1435E9E00_2;
struct Object_1435E9DB0;
struct Object_1435E9DB0
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001435E9E00(int*, Object_1435E9E00_1*, int, Object_1435E9E00_2*, void*);   // 0x00000001435E9E00
// iblis: differs the caller passes 8 bytes

// 0x00000001435E9DB0
void* sub_00000001435E9DB0(void* pArg1, Object_1435E9DB0* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001435E9E00((int*)pArg1, (Object_1435E9E00_1*)(&pArg2->n00), 128, (Object_1435E9E00_2*)pArg3, pArg4);
    return pArg1;
}
