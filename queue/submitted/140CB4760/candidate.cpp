// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140CB46B0(void*);   // 0x0000000140CB46B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CB4760
void sub_0000000140CB4760(UNIT* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = sub_0000000140CB46B0(pArg1);
        if (pLocal1)
            StatListSetStat(UnitGetGameVersion((UNIT const*)pArg1), pLocal1, 367, nArg2, 0);
    }
}
