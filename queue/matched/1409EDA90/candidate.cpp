// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409EDA90;
struct UNIT;
struct Object_1409EDA90
{
    char _unk0x00[0x8];
};
struct D2DynamicPathStrc
{
    Object_1409EDA90 t00;                   // 0x00
    char _unk0x08[0x258];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x3F];
    Object_1409EDA90 t2A0;                  // 0x2A0
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409EDA90
void sub_00000001409EDA90(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    if ((nLocal1 == 0 || nLocal1 == 1 || nLocal1 == 3) && pLocal2 && pLocal2->n260)
        pLocal2->t00 = pLocal2->t2A0;
}
