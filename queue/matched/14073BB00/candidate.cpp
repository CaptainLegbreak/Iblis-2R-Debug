// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14073BB00;
struct Object_14073BB00_1;
struct Object_14073BB00
{
    float f00;                          // 0x00
};
struct Object_14073BB00_1
{
    char _unk0x00[0xD4];
    float fD4;                          // 0xD4
    unsigned char nD8;                  // 0xD8
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080

// 0x000000014073BB00
float sub_000000014073BB00(Object_14073BB00_1* pArg1, float fArg2)
{
    float fLocal2 = 0.0f;
    float fLocal1 = pArg1->fD4 / fArg2;
    return ((Object_14073BB00*)sub_0000000140539080(&fLocal1, &fLocal2, &pArg1->nD8))->f00;
}
