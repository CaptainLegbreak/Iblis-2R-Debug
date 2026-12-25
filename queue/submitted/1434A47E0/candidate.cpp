// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001434A4870(void*, int);   // 0x00000001434A4870
int sub_00000001434A5CE0(void*, int);   // 0x00000001434A5CE0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434A47E0
int sub_00000001434A47E0(void* pArg1, int nArg2)
{
    return nArg2 <= 0xFFFF ? sub_00000001434A5CE0(pArg1, nArg2) : sub_00000001434A5CE0(pArg1, (unsigned short)((nArg2 >> 10) + 0xD7C0)) & 1 ? sub_00000001434A4870(pArg1, (unsigned short)(nArg2 & 0x3FF | 0xDC00)) : 0;
}
