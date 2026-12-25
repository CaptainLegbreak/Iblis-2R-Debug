// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405F4FF0;
struct Record_1400C5F30;
struct UNIT;
struct Object_1405F4FF0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Record_1400C5F30
{
    char _unk0x00[0x160];
    unsigned char n160;                     // 0x160
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_000000014054A400(void*);   // 0x000000014054A400
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F4FF0
void sub_00000001405F4FF0(UNIT* pArg1, Object_1405F4FF0* pArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 104), 0));
    (void)(sub_000000014054A400(pArg1) == 3 || (_wassert((wchar_t const*)L"GFXUTILUnitGetType(hUnit) == UNIT_MISSILE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 105), 0));
    if (!pArg1)
        return;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 111);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Record_1400C5F30* pLocal3 = sub_00000001403A81B0(nLocal2, nLocal1);
    if (!pLocal3)
        return;
    pArg2->p30 = &pLocal3->n160;
}
