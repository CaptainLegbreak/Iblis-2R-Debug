// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageInfoStrc;
struct Object_140C26EE0_1;
struct UNIT;
struct Object_140C26EE0_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};
struct D2DamageInfoStrc
{
    char _unk0x00[0x18];
    UNIT* hTarget;                      // 0x18
    char _unk0x20[0x8];
    Object_140C26EE0_1* ptDamage;       // 0x28
};

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C26EE0
void sub_0000000140C26EE0(D2DamageInfoStrc* pArg1)
{
    if (pArg1->ptDamage->n118 > 0 || pArg1->ptDamage->n11C > 0)
    {
        if (sub_0000000140912590(pArg1->hTarget, 153, 0))
        {
            pArg1->ptDamage->n118 = 0;
            pArg1->ptDamage->n11C = 0;
        }
        else if (sub_0000000140912590(pArg1->hTarget, 118, 0))
        {
            pArg1->ptDamage->n118 /= 2;
            pArg1->ptDamage->n11C /= 2;
        }
    }
    if (pArg1->ptDamage->n3C > 0 && StatsGetState_1409D1C80(pArg1->hTarget, 133))
        pArg1->ptDamage->n3C = 0;
    if (pArg1->ptDamage->n28 > 0 && StatsGetState_1409D1C80(pArg1->hTarget, 131))
        pArg1->ptDamage->n28 = 0;
}
