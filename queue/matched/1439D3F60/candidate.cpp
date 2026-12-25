// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D3F60;
struct Object_1439D3F60_1;
struct Object_1439D3F60_2;
struct Object_1439D3F60
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1439D3F60_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1439D3F60_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};


// 0x00000001439D3F60
void sub_00000001439D3F60(Object_1439D3F60_1* pArg1, Object_1439D3F60_2* pArg2)
{
    Object_1439D3F60 tLocal1;
    tLocal1.f00 = pArg1->f04 * pArg2->f08 - pArg1->f08 * pArg2->f04;
    tLocal1.f04 = pArg1->f08 * pArg2->f00 - pArg1->f00 * pArg2->f08;
    tLocal1.f08 = pArg1->f00 * pArg2->f04 - pArg1->f04 * pArg2->f00;
    pArg1->f00 = tLocal1.f00;
    pArg1->f04 = tLocal1.f04;
    pArg1->f08 = tLocal1.f08;
    pArg1->f0C = 0.0f;
}
