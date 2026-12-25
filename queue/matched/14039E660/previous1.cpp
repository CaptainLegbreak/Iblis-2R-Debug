// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_00000001409EAAD0(void*, int, int, int);   // 0x00000001409EAAD0
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039E660
void sub_000000014039E660(UNIT* pArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1 && (UNITS_GetUnitMode((UNIT const*)pLocal1) == 1 || UNITS_GetUnitMode((UNIT const*)pLocal1) == 5))
    {
        D2DynamicPathStrc* pLocal2 = sub_00000001409F41F0(pLocal1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"hPath != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAAF), 0));
        int nLocal3 = UNITS_GetYPosition(pArg1);
        int nLocal4 = UNITS_GetXPosition(pArg1);
        sub_00000001409EAAD0(pLocal2, nLocal4, nLocal3, 0);
    }
}
