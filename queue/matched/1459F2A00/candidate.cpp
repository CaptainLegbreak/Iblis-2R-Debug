// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001459F29E0(int, int);   // 0x00000001459F29E0

// 0x00000001459F2A00
void sub_00000001459F2A00(int nArg1, int* pArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    int nLocal1 = sub_00000001459F29E0(nArg1, 5) + (nArg4 ^ *pArg2 & (nArg3 ^ nArg4)) + *pArg6 + 0x5A827999;
    int nLocal2 = *pArg5;
    *pArg5 = nLocal2 + nLocal1;
    *pArg2 = sub_00000001459F29E0(*pArg2, 30);
    *pArg6 = 0;
}
