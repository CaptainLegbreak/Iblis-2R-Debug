// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140BFC330;
struct UNIT;
struct Object_140BFC330
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    char _unk0x10[0x14];
    int n24;                                // 0x24
    int n28;                                // 0x28
};

void sub_00000001409F3A00(void*, int, int);   // 0x00000001409F3A00
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140BFC250(D2GameStrc*, UNIT*);   // 0x0000000140BFC250
void sub_0000000140C9CFB0(void*, int);   // 0x0000000140C9CFB0
void sub_0000000140D770D0(void*, void*, void*, int, int);   // 0x0000000140D770D0

// 0x0000000140BFC330
void sub_0000000140BFC330(D2GameStrc* pArg1, Object_140BFC330* pArg2, UNIT* pArg3)
{
    if (!(pArg2->n00 & 8))
        sub_00000001409F3A00(pArg3, 0x80000000, 1);
    if (pArg2->n00 & 2)
    {
        sub_0000000140BFC250(pArg1, pArg2->p08);
        int nLocal1 = UNITS_GetUnitId(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x11C1);
        UNIT* pLocal2 = pArg2->p08;
        sub_0000000140C9CFB0(pLocal2, nLocal1);
    }
    int nLocal3 = pArg2->n28 < 1 ? 1 : pArg2->n28;
    sub_0000000140D770D0(pArg1, pArg2->p08, pArg3, pArg2->n24, nLocal3);
}
