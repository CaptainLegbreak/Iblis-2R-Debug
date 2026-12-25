// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001403A0330(void*, int);   // 0x00000001403A0330
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
// iblis: differs the class name of a placeholder constructor is not the function's name
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014039E5C0
void sub_000000014039E5C0(UNIT* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
    D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pArg1);
    (void)(pLocal2 || (_wassert((const wchar_t*)L"hPath != nullptr", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAA1), 0));
    sub_00000001403A0330(pArg1, 1);
    int nLocal3 = UnitGetGameY(pLocal1);
    int nLocal4 = UnitGetGameX(pLocal1);
    sub_00000001409EAAD0(pLocal2, nLocal4, nLocal3, 0);
}
