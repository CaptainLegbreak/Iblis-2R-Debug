// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_14061C070;
struct Record_1400C5F30;
struct UNIT;
struct Object_14061C070
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x186];
    unsigned char n1AB;                     // 0x1AB
    unsigned char n1AC;                     // 0x1AC
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern Object_14061C070 g_0000000149970990[];   // 0x0000000149970990
int sub_00000001403A0330(UNIT*, int);   // 0x00000001403A0330
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void PATH_AllocDynamicPath(void*, unsigned int, unsigned int, void*, int);   // 0x00000001409E7210
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
void sub_0000000140AEFC00(UNIT*);   // 0x0000000140AEFC00
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014061C070
void sub_000000014061C070(UNIT* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal2 = sub_00000001403A81B0(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x14A6));
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x14A7), 0));
    if (!pLocal2)
        return;
    sub_0000000140AEFC00(pArg1);
    sub_00000001403A0330(pArg1, pLocal2->n1AB);
    PATH_AllocDynamicPath(pArg2, nArg3, nArg4, pArg1, 1);
    D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg1);
    if (pLocal2->n1AC)
        PATH_SetFootprintCollisionMask(pLocal3, 64);
    else
        PATH_SetFootprintCollisionMask(pLocal3, 0);
    sub_00000001409E9450((D2DynamicPathStrc*)pLocal3, g_0000000149970990[(unsigned long long)(unsigned int)pLocal2->n1AB].n08);
    UNITS_SetUnitFlag04(pArg1, pLocal2->an24[0] & gdwBitMasks[4]);
    sub_00000001409F4720(pArg1, 0);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001409F4840(pArg1, 1);
}
