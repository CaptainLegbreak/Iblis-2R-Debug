// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2UnitStrc;
struct UNIT;
struct ROOM;
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

void sub_00000001403A02E0(void*);   // 0x00000001403A02E0
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_00000001406528A0(void*);   // 0x00000001406528A0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
void sub_00000001409F4840(void*, int);   // 0x00000001409F4840
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409F84E0(UNIT*, void*, int, int);   // 0x00000001409F84E0
// iblis: differs the types here are placeholders, and the code is the same
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void UNITS_FreeCollisionPath(UNIT*);   // 0x00000001409F8660
void ItemSetFlags(UNIT*, int, int);   // 0x0000000140A40250
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140A47350(UNIT*);   // 0x0000000140A47350
void* sub_0000000140A6A5A0(UNIT*);   // 0x0000000140A6A5A0
int sub_0000000140A81540(void*, void*);   // 0x0000000140A81540
void sub_0000000140A81CA0(D2UnitStrc*);   // 0x0000000140A81CA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014064A280
void sub_000000014064A280(UNIT* pArg1, ROOM* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    (void)(nArg5 < 7 || (_wassert((wchar_t const*)L"nMode < NUM_ITEMMODES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 776), 0));
    if (nArg5 >= 7)
        return;
    if ((pArg1->dwAnimMode == 5 || pArg1->dwAnimMode == 3) && nArg5 != 5 && nArg5 != 3)
        UNITS_FreeCollisionPath(pArg1);
    pArg1->dwAnimMode = nArg5;
    sub_0000000140A81CA0((D2UnitStrc*)pArg1);
    switch ((unsigned int)pArg1->dwAnimMode)
    {
    case 5:
        sub_00000001409F84E0((UNIT*)pArg1, pArg2, nArg3, nArg4);
        UNITS_BlockCollisionPath(pArg1, pArg2, nArg3, nArg4);
        sub_0000000140A81540(pArg1, pArg2);
        sub_00000001409F4720(pArg1, 0);
        sub_00000001403A02E0(pArg1);
        sub_00000001406528A0(pArg1);
        break;
    case 3:
        sub_00000001409F84E0((UNIT*)pArg1, pArg2, nArg3, nArg4);
        UNITS_BlockCollisionPath(pArg1, pArg2, nArg3, nArg4);
        sub_0000000140A81540(pArg1, pArg2);
        sub_00000001409F4720(pArg1, 1);
        sub_00000001403A02E0(pArg1);
        break;
    case 0:
    case 1:
    case 2:
    case 6:
        sub_00000001409F4720(pArg1, 0);
        break;
    case 4:
        sub_0000000140601530(235, nullptr, 0, 0, 0);
        sub_00000001409F4720(pArg1, 0);
        break;
    default:
        return;
    }
    UNITS_SetUnitFlag04(pArg1, 0);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001409F4840(pArg1, 1);
    if (nArg6 != 0)
    {
        ItemSetFlags(pArg1, 16, 1);
        sub_0000000140910DA0(pArg1, 0, nullptr, nullptr);
        void* pLocal1 = sub_0000000140914660(64, 0, 4, UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 836));
        sub_0000000140911120(pArg1, pLocal1, 1);
        if (sub_0000000140A47350(pArg1) && !UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 841))
            sub_0000000140A6A5A0(pArg1);
    }
}
