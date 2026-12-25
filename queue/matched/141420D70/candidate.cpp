// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
float sub_0000000141420C70(void*, void*, int, int);   // 0x0000000141420C70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141420D70
float sub_0000000141420D70(UNIT* pArg1, void* pArg2, int nArg3)
{
    return sub_0000000141420C70(pArg1, pArg2, nArg3, UNITS_GetAnimOrSeqMode(pArg1));
}
