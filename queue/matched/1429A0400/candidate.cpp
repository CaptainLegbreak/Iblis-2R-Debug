// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429A0400;
struct Object_1429A0400
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x00000001429A0400
void* sub_00000001429A0400(void* pArg1, Object_1429A0400* pArg2)
{
    sub_00000001403D4670((Object_1403D4670*)pArg1, (float)(int)pArg2->f00, (float)(int)pArg2->f04);
    return pArg1;
}
