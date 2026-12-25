// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F14250;
struct Object_140F14250_1;
struct UNIT;
struct Object_140F14250_1
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};
struct Object_140F14250
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
};

void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0

// 0x0000000140F14250
void sub_0000000140F14250(Object_140F14250* pArg1, Object_140F14250_1* pArg2)
{
    if (pArg1->n11 == 0)
        UNITS_ChangeAnimMode(pArg2->p08, 3);
}
