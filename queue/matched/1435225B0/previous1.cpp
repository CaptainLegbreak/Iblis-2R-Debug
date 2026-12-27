// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001435225B0
int sub_00000001435225B0(unsigned long long* pArg1)
{
    int nLocal1 = (int)(*pArg1 % 0x100000000);
    *pArg1 /= 0x100000000;
    if (*pArg1 >= 0x80000000)
        *pArg1 |= -4294967296LL;
    return nLocal1;
}
