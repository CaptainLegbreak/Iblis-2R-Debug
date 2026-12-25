// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_0000000140B203E0(unsigned char, int, void*, void*, void*, int, int, int, void*, int, int, void*);   // 0x0000000140B203E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B1C6B0
void sub_0000000140B1C6B0(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
        return;
    sub_0000000140B203E0(UnitGetGameVersion((UNIT const*)pArg1), 7, nullptr, pArg1, pArg2, 0, 0, 0, pArg2, 0, 64, nullptr);
}
