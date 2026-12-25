// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

void sub_000000014039AA90(int, int, void*, int);   // 0x000000014039AA90
void sub_000000014039AB00(int, int);   // 0x000000014039AB00
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_00000001403A0440(void*);   // 0x00000001403A0440
int sub_00000001403A1500(void*);   // 0x00000001403A1500
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_00000001409F4340(void*);   // 0x00000001409F4340
// iblis: differs the result is used here
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403A18F0
void* sub_00000001403A18F0(UNIT* pArg1)
{
    if (!sub_00000001403A1500(pArg1))
    {
        UNIT* pLocal1 = (UNIT*)sub_000000014039C750(pArg1->n08, pArg1->dwUnitType);
        (void)(pLocal1 != pArg1 || (_wassert((wchar_t const*)L"hToRemove != ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 520), 0));
        if (pLocal1)
        {
            if (sub_00000001409F4340(pLocal1))
            {
                int nLocal2 = UnitGetType(pLocal1);
                int nLocal3 = UNITS_GetUnitId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 525);
                sub_000000014039AB00(nLocal3, nLocal2);
            }
            else
            {
                int nLocal4 = UnitGetType(pLocal1);
                int nLocal5 = UNITS_GetUnitId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 527);
                sub_000000014039AA90(nLocal5, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 527);
            }
            pLocal1 = nullptr;
            if (!sub_00000001403A1500(pArg1))
            {
                sub_00000001403A0440(pArg1);
                pArg1 = nullptr;
            }
        }
        else
        {
            sub_00000001403A0440(pArg1);
            pArg1 = nullptr;
        }
    }
    return pArg1;
}
