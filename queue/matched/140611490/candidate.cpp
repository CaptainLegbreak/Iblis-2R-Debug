// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2UnitStrc;
struct UNIT;
struct D2UnitStrc
{
    char _unk0x00[0x38];
    D2DynamicPathStrc* p38;                 // 0x38
    char _unk0x40[0x50];
    unsigned char n90;                      // 0x90
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void sub_000000014039F370(void*);   // 0x000000014039F370
void sub_000000014039F5E0(void*, int);   // 0x000000014039F5E0
void sub_0000000140468C10(void*);   // 0x0000000140468C10
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void sub_000000014053A070(D2UnitStrc*);   // 0x000000014053A070
void sub_00000001406142F0(void*);   // 0x00000001406142F0
void* sub_00000001409D4B10(void*, void*);   // 0x00000001409D4B10
void sub_00000001409E89B0(D2DynamicPathStrc*);   // 0x00000001409E89B0
void sub_00000001409EAC40(UNIT*);   // 0x00000001409EAC40
void UNITS_SetDynamicPath(D2UnitStrc*, D2DynamicPathStrc*);   // 0x00000001409F4280
void UNITROOM_RemoveUnitFromRoom(D2UnitStrc*);   // 0x0000000140A81840
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140611490
void sub_0000000140611490(D2UnitStrc* pArg1)
{
    D2UnitStrc* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 702), 0));
    if (!pLocal1)
        return;
    sub_000000014053A070(pLocal1);
    sub_000000014039F5E0(pLocal1, 1);
    void* pLocal2 = &pLocal1->n90;
    sub_00000001404AD310(pLocal2, nullptr);
    if (gpGlobal_007A0634)
    {
        sub_00000001409EAC40((UNIT*)pLocal1);
        UNITROOM_RemoveUnitFromRoom(pLocal1);
        sub_000000014039F370(pLocal1);
    }
    sub_00000001409E89B0(pArg1->p38);
    UNITS_SetDynamicPath(pLocal1, nullptr);
    void* pLocal3 = sub_00000001409D4B10(pLocal1, nullptr);
    if (pLocal3)
        sub_0000000140468C10(pLocal3);
    sub_00000001406142F0(pLocal1);
}
