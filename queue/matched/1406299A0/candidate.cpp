// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Record_1400C5F30;
struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E8B60(D2DynamicPathStrc*, unsigned char);   // 0x00000001409E8B60
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9CF0(void*, int);   // 0x00000001409E9CF0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
void sub_0000000140AF27A0(void*, void*);   // 0x0000000140AF27A0

// 0x00000001406299A0
int sub_00000001406299A0(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x11E6));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = GetUnitCastId(pArg1);
    int nLocal4 = sub_0000000140AF0030(pArg1);
    int nLocal5 = sub_0000000140AF0260(pArg1);
    int nLocal6 = pLocal2->an4E[0];
    UNIT* pLocal7 = (UNIT*)sub_000000014061BDA0(pArg1, nLocal6, 0, 0, nLocal5, nLocal4, nLocal3, 0, 0);
    if (pLocal7)
    {
        D2DynamicPathStrc* pLocal8 = sub_00000001409F41F0(pArg1);
        D2DynamicPathStrc* pLocal9 = sub_00000001409F41F0(pLocal7);
        sub_00000001409E8B60((D2DynamicPathStrc*)pLocal9, PATH_GetDirection(pLocal8));
        sub_00000001409E9CF0(pLocal9, 0);
        sub_0000000140AF27A0(pArg1, pLocal7);
    }
    return 1;
}
