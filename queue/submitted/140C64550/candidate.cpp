// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct UNIT;

void sub_0000000140915AD0(void*, void*);   // 0x0000000140915AD0
// iblis: differs this caller does not show the class behind the pointer
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
void* sub_0000000140A485B0(void*);   // 0x0000000140A485B0
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A6A5A0(void*);   // 0x0000000140A6A5A0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A6B210(void*, void*, int);   // 0x0000000140A6B210
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140B1C240(void*, void*, int);   // 0x0000000140B1C240
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140C6C720(unsigned char, void*, void*, int);   // 0x0000000140C6C720
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C64550
int sub_0000000140C64550(void* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    if (!sub_0000000140A406E0(pArg2) || !sub_0000000140A406E0(pArg1))
        return 0;
    if (!UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x81C))
        sub_0000000140A6A5A0(pArg2);
    if (!sub_0000000140A6B210(UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemMode.cpp", 0x81F), pArg1, 1))
        return 0;
    sub_0000000140C6C720(UnitGetGameVersion((UNIT const*)pArg2), pArg1, pArg2, 0);
    sub_0000000140915AD0(pArg1, pArg2);
    void* pLocal1 = sub_0000000140A485B0(pArg2);
    if (!pLocal1)
        return 1;
    sub_0000000140B1C240(pArg2, pArg1, 0);
    return 1;
}
