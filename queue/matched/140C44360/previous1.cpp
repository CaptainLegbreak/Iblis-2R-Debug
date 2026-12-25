// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct Object_1409E85E0;
struct Record_1400C5F30;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct Record_1400C5F30
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};

int UnitIsInTown(void*);   // 0x0000000140391EC0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void sub_00000001409E85E0(Object_1409E85E0*, int, void*, int);   // 0x00000001409E85E0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
void sub_0000000140C2FB30(void*, void*, void*, int);   // 0x0000000140C2FB30
void* sub_0000000140C31C80(void*, void*);   // 0x0000000140C31C80
int sub_0000000140C36560(void*, void*, void*);   // 0x0000000140C36560
int sub_0000000140C44220(D2GameStrc*, UNIT*);   // 0x0000000140C44220

// 0x0000000140C44360
int sub_0000000140C44360(D2GameStrc* pArg1, UNIT* pArg2)
{
    int nLocal1 = UNITS_GetUnitClassId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1B2E);
    unsigned char nLocal2 = pArg1->nDataSet;
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return 2;
    unsigned char nLocal4 = pLocal3->an5C[0] > 0 ? true : false;
    UNIT* pLocal5 = (UNIT*)sub_0000000140C31C80(pArg1, pArg2);
    if (!pLocal5 && nLocal4)
    {
        sub_0000000140C2FB30(pArg1, pArg2, nullptr, 1);
        return 2;
    }
    if (pLocal5)
    {
        if (UnitIsInTown(pLocal5))
            return 2;
        if (nLocal4 && sub_00000001409F67C0(pLocal5))
        {
            sub_0000000140C2FB30(pArg1, pArg2, nullptr, 1);
            return 2;
        }
        sub_0000000140C36560(pArg1, pArg2, pLocal5);
        D2DynamicPathStrc* pLocal6 = sub_00000001409F41F0(pArg2);
        if (pLocal6)
            sub_00000001409E85E0((Object_1409E85E0*)pLocal6, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 0x1B52);
    }
    return sub_0000000140C44220(pArg1, pArg2);
}
