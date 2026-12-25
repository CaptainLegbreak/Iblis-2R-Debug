// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411104E0;
struct Object_1411104E0_1;
struct Object_1411104E0_2;
struct Object_1411104E0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1411104E0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1411104E0_2
{
    int _unk0x00[3];
};


// 0x00000001411104E0
void* sub_00000001411104E0(void* pArg1, float fArg2, Object_1411104E0_1* pArg3)
{
    Object_1411104E0 tLocal1;
    tLocal1.f00 = fArg2 * pArg3->f00;
    tLocal1.f04 = fArg2 * pArg3->f04;
    tLocal1.f08 = fArg2 * pArg3->f08;
    *(Object_1411104E0_2*)pArg1 = *(Object_1411104E0_2*)(&tLocal1);
    return pArg1;
}
