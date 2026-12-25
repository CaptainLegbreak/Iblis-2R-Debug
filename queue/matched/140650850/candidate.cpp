// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct UNIT;

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140650850
void sub_0000000140650850(UNIT* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xC9D), 0));
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, 54);
    if (pLocal2)
    {
        STATES_ToggleState(pArg1, 54, 0);
        sub_00000001409160B0(pArg1, pLocal2);
        sub_00000001409147C0(nLocal1, pLocal2);
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 0xCA8);
    }
}
