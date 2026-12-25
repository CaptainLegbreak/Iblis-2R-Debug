// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_0000000140707C40(void*, int);   // 0x0000000140707C40
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001408A0F50(unsigned char, int);   // 0x00000001408A0F50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014089E100
int sub_000000014089E100(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    sub_0000000140707C40(pArg1, sub_00000001408A0F50(nLocal1, nArg2));
    return 1;
}
