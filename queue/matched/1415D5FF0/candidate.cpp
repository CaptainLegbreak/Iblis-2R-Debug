// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001415D5FF0
void sub_00000001415D5FF0(short* pArg1, short* pArg2, unsigned int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        *pArg1 = (short)nArg3;
        ++nArg3;
    }
}
