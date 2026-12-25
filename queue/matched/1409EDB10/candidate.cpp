// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_1409E9F30;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x260];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x4F];
    bool b2B0;                              // 0x2B0
};

int sub_00000001409E9F30(Object_1409E9F30*);   // 0x00000001409E9F30
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0

// 0x00000001409EDB10
bool sub_00000001409EDB10(UNIT* pArg1, unsigned char nArg2)
{
    bool bLocal1 = false;
    int nLocal2 = UnitGetType(pArg1);
    D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg1);
    if ((nLocal2 == 0 || nLocal2 == 1 || nLocal2 == 3) && pLocal3)
    {
        bool bLocal4 = nArg2 && sub_00000001409E9F30((Object_1409E9F30*)pLocal3);
        bLocal1 = pLocal3->n260 && pLocal3->b2B0 != bLocal4;
        pLocal3->b2B0 = bLocal4;
    }
    return bLocal1;
}
