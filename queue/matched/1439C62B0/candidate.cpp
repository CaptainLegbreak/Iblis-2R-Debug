// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439C62B0;
struct Object_1439C62B0_1;
struct Object_1439C62B0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1439C62B0_1
{
    long long _unk0x00[2];
};


// 0x00000001439C62B0
void* sub_00000001439C62B0(void* pArg1, float fArg2, float fArg3, float fArg4, float fArg5)
{
    Object_1439C62B0 tLocal1;
    tLocal1.f00 = fArg2;
    tLocal1.f04 = fArg3;
    tLocal1.f08 = fArg4;
    tLocal1.f0C = fArg5;
    *(Object_1439C62B0_1*)pArg1 = *(Object_1439C62B0_1*)(&tLocal1);
    return pArg1;
}
