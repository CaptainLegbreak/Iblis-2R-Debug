// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_141593FF0;
struct Object_141593FF0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x0000000141593FF0
void* sub_0000000141593FF0(void* pArg1, Object_141593FF0* pArg2)
{
    sub_00000001403D4670((Object_1403D4670*)pArg1, (float)pArg2->n00, (float)pArg2->n04);
    return pArg1;
}
