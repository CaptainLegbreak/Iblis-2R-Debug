// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14295E600;
struct Object_14295E600
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x000000014295E600
void* sub_000000014295E600(void* pArg1, Object_14295E600* pArg2, float fArg3)
{
    sub_00000001403D4670((Object_1403D4670*)pArg1, pArg2->f00 * fArg3, pArg2->f04 * fArg3);
    return pArg1;
}
