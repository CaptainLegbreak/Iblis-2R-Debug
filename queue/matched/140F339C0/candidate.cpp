// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F339C0;
struct Object_140F339C0_1;
struct Object_140F339C0_2;
struct UNIT;
struct Object_140F339C0_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140F339C0_1
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Object_140F339C0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0

// 0x0000000140F339C0
void sub_0000000140F339C0(Object_140F339C0* pArg1, Object_140F339C0_1* pArg2)
{
    if (!pArg1)
        return;
    if (!pArg1->n11)
    {
        UNITS_ChangeAnimMode(pArg2->p08, 2);
        return;
    }
    Object_140F339C0_2* pLocal1 = (Object_140F339C0_2*)(&pArg1->n20);
    UNITS_ChangeAnimMode(pArg2->p08, pLocal1->n18);
}
