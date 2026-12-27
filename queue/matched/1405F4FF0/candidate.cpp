// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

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

int sub_000000014054A400(void*);   // 0x000000014054A400
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F4FF0
void sub_00000001405F4FF0(UNIT* pArg1, Object_1405F4FF0* pArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 104), 0));
    (void)(sub_000000014054A400(pArg1) == 3 || (_wassert((wchar_t const*)L"GFXUTILUnitGetType(hUnit) == UNIT_MISSILE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 105), 0));
    if (!pArg1)
        return;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp"), 111);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal3 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
        return;
    pArg2->p30 = &pLocal3->n160;
}
