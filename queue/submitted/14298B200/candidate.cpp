// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298B200;
struct Object_14298B200_1;
struct Object_14298B200
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_14298B200_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x000000014298B200
void* sub_000000014298B200(Object_14298B200_1* pArg1, Object_14298B200* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001403D4670((Object_1403D4670*)pLocal1, pArg2->f00, pArg2->f04);
    void* pLocal2 = &pArg1->n08;
    sub_00000001403D4670((Object_1403D4670*)pLocal2, pArg2->f08, pArg2->f0C);
    return pArg1;
}
