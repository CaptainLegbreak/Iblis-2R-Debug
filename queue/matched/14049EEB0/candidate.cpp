// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_00000001404A1230(void*);   // 0x00000001404A1230
int sub_00000001404A1AD0(int, void*, void*, int);   // 0x00000001404A1AD0
// iblis: differs this caller does not show the class behind the pointer
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x000000014049EEB0
void sub_000000014049EEB0(void* pArg1, UNIT* pArg2)
{
    if (UnitGetMode((UNIT const*)pArg2) == 6 || UnitGetMode((UNIT const*)pArg2) == 2 || UnitGetMode((UNIT const*)pArg2) == 3)
        sub_00000001404A1AD0(7, pArg2, nullptr, 1);
    sub_00000001404A1230(pArg2);
}
