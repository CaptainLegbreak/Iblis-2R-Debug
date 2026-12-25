// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14295E650;
struct Object_14295E650_1;
struct Object_14295E650
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_14295E650_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x000000014295E650
void* sub_000000014295E650(void* pArg1, Object_14295E650* pArg2, Object_14295E650_1* pArg3)
{
    sub_00000001403D4670((Object_1403D4670*)pArg1, pArg2->f00 + pArg3->f00, pArg2->f04 + pArg3->f04);
    return pArg1;
}
