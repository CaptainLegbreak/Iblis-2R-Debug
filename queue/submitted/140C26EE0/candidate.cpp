// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C26EE0;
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
struct Object_140C26EE0
{
    char _unk0x00[0x18];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    Object_140C26EE0_1* p28;                // 0x28
};

int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int STATES_CheckState(UNIT*, int);   // 0x00000001409D1C80

// 0x0000000140C26EE0
void sub_0000000140C26EE0(Object_140C26EE0* pArg1)
{
    if (pArg1->p28->n118 > 0 || pArg1->p28->n11C > 0)
    {
        if (sub_0000000140912590(pArg1->p18, 153, 0))
        {
            pArg1->p28->n118 = 0;
            pArg1->p28->n11C = 0;
        }
        else if (sub_0000000140912590(pArg1->p18, 118, 0))
        {
            pArg1->p28->n118 /= 2;
            pArg1->p28->n11C /= 2;
        }
    }
    if (pArg1->p28->n3C > 0 && STATES_CheckState(pArg1->p18, 133))
        pArg1->p28->n3C = 0;
    if (pArg1->p28->n28 > 0 && STATES_CheckState(pArg1->p18, 131))
        pArg1->p28->n28 = 0;
}
