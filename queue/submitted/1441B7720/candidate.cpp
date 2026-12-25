// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441B7720
int sub_00000001441B7720(unsigned char** pArg1)
{
    int nLocal1 = (*pArg1)[26];
    int nLocal2 = 0;
    for (int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
    {
        if ((*pArg1)[nLocal3 + 27] < 255)
            ++nLocal2;
    }
    return nLocal2;
}
