// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000144457710(int, int);   // 0x0000000144457710

// 0x0000000144457860
void sub_0000000144457860(int* pArg1, int* pArg2, int* pArg3, int nArg4)
{
    *pArg3 = sub_0000000144457710((pArg1[1] - pArg1[3]) * (1 << nArg4 - 1), pArg1[1] - (pArg1[0] << 1) + pArg1[3]);
    *pArg2 = sub_0000000144457710((pArg1[4] - pArg1[2]) * (1 << nArg4 - 1), pArg1[4] - (pArg1[0] << 1) + pArg1[2]);
}
