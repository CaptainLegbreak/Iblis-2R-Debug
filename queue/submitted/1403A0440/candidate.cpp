// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UnitStrc;
struct Object_140468C10;
struct Object_14063C0B0;
struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0xF4];
    void* pHoverText;                       // 0xF8
};

extern int g_0000000149D2C6E8[];   // 0x0000000149D2C6E8
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_000000014039C920(void*, unsigned char);   // 0x000000014039C920
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_000000014039F370(void*);   // 0x000000014039F370
void sub_00000001403A2340(D2UnitStrc*);   // 0x00000001403A2340
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A9240(void*);   // 0x00000001403A9240
void sub_0000000140468C10(Object_140468C10*);   // 0x0000000140468C10
void sub_00000001404A1040(void*);   // 0x00000001404A1040
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404AFF40(void*, int);   // 0x00000001404AFF40
void sub_00000001404F15B0(void*);   // 0x00000001404F15B0
void sub_00000001405F0F70(D2UnitStrc*);   // 0x00000001405F0F70
void sub_00000001405F9DD0(void*);   // 0x00000001405F9DD0
void sub_0000000140611490(D2UnitStrc*);   // 0x0000000140611490
void MISSILE_FreeMissileUnit(D2UnitStrc*);   // 0x000000014061C200
void sub_000000014063C0B0(Object_14063C0B0*);   // 0x000000014063C0B0
int sub_000000014064A530(void*);   // 0x000000014064A530
void sub_00000001406573D0(void*);   // 0x00000001406573D0
void* sub_00000001409D4B10(void*, void*);   // 0x00000001409D4B10
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_00000001409F6330(UNIT*);   // 0x00000001409F6330
void sub_00000001409FF360(UNIT*);   // 0x00000001409FF360
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A3F100(UNIT*);   // 0x0000000140A3F100
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403A0440
void sub_00000001403A0440(UNIT* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x463), 0));
    UNIT* pLocal1 = pArg1;
    void* pLocal2 = sub_00000001403A9240(sub_0000000140A2E750());
    sub_00000001403A8B00(pLocal2, &pLocal1);
    int nLocal3 = UnitGetType(pArg1);
    sub_000000014039F370(pArg1);
    Object_140468C10* pLocal4 = (Object_140468C10*)sub_00000001409D4B10(pArg1, nullptr);
    if (pLocal4)
        sub_0000000140468C10(pLocal4);
    sub_00000001405F0F70((D2UnitStrc*)pArg1);
    sub_00000001404AFF40(pArg1, 0);
    switch (pArg1->dwUnitType)
    {
    case 0:
        if (pArg1->pHoverText)
        {
            sub_00000001405F9DD0(pArg1->pHoverText);
            pArg1->pHoverText = nullptr;
        }
        sub_00000001404A1040(pArg1);
        sub_00000001404AFF40(pArg1, 1);
        break;
    case 1:
        if (pArg1->pHoverText)
        {
            sub_00000001405F9DD0(pArg1->pHoverText);
            pArg1->pHoverText = nullptr;
        }
        sub_0000000140611490((D2UnitStrc*)pArg1);
        sub_00000001404AFF40(pArg1, 1);
        break;
    case 4:
        sub_000000014064A530(pArg1);
        sub_0000000140A3F100(pArg1);
        sub_00000001409FF360(pArg1);
        break;
    case 2:
        if (pArg1->pHoverText)
        {
            sub_00000001405F9DD0(pArg1->pHoverText);
            pArg1->pHoverText = nullptr;
        }
        sub_00000001406573D0(pArg1);
        sub_00000001409FF360(pArg1);
        sub_00000001404AFF40(pArg1, 1);
        break;
    case 3:
        MISSILE_FreeMissileUnit((D2UnitStrc*)pArg1);
        break;
    case 5:
        sub_00000001403A2340((D2UnitStrc*)pArg1);
        sub_00000001409FF360(pArg1);
    }
    sub_000000014063C0B0((Object_14063C0B0*)pArg1);
    sub_00000001404F15B0(pArg1);
    if (pArg1 == UnitGetControl(sub_0000000140367E00()))
        sub_000000014039C920(nullptr, 0);
    sub_00000001409F6330(pArg1);
    --g_0000000149D2C6E8[nLocal3];
}
