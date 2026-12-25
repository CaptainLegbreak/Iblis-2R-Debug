// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14073BA90;
struct Object_14073BA90_1;
struct Object_14073BA90
{
    float f00;                          // 0x00
};
struct Object_14073BA90_1
{
    char _unk0x00[0xCC];
    float fCC;                          // 0xCC
    unsigned char nD0;                  // 0xD0
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080

// 0x000000014073BA90
float sub_000000014073BA90(Object_14073BA90_1* pArg1, float fArg2)
{
    float fLocal2 = 0.0f;
    float fLocal1 = pArg1->fCC / fArg2;
    return ((Object_14073BA90*)sub_0000000140539080(&fLocal1, &fLocal2, &pArg1->nD0))->f00;
}
