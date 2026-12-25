// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142CE0830;
struct Object_142CE0830_1;
struct Object_142CE0830_2;
struct Object_142CE0830
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_142CE0830_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_142CE0830_2
{
    long long _unk0x00[2];
};


// 0x0000000142CE0830
void* sub_0000000142CE0830(void* pArg1, Object_142CE0830_1* pArg2, float fArg3)
{
    Object_142CE0830 tLocal1;
    tLocal1.f00 = pArg2->f00;
    tLocal1.f04 = pArg2->f04;
    tLocal1.f08 = pArg2->f08;
    tLocal1.f0C = fArg3;
    *(Object_142CE0830_2*)pArg1 = *(Object_142CE0830_2*)(&tLocal1);
    return pArg1;
}
