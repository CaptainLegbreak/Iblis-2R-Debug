// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void sub_0000000140536270(void*);   // 0x0000000140536270
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140650770(void*);   // 0x0000000140650770
// iblis: differs the class name of a placeholder constructor is not the function's name
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A6D250(void*, void*);   // 0x0000000140A6D250
// iblis: differs this caller does not show the class behind the pointer
void* INVENTORYGetHandItem(void*);   // 0x0000000140A6D450
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140553B70
void sub_0000000140553B70(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetMode((UNIT const*)pArg1) == 4)
        sub_0000000140A6D250(pArg2, nullptr);
    sub_0000000140536270(INVENTORYGetHandItem(pArg2));
    UNITS_ChangeAnimMode(pArg1, nArg3);
    sub_0000000140650770(UnitGetControl(sub_0000000140367E00()));
}
