// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D46C0;
struct Object_1411A2960;
struct Object_1411A2960
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};

void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0

// 0x00000001411A2960
void* sub_00000001411A2960(void* pArg1, void* pArg2, Object_1411A2960* pArg3)
{
    sub_00000001403D46C0((Object_1403D46C0*)pArg2, pArg3->f00, pArg3->f04, pArg3->f08, 1.0f);
    return pArg2;
}
