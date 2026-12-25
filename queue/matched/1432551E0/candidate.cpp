// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001432551E0
int sub_00000001432551E0(int nArg1, int nArg2)
{
    int nLocal1 = (nArg1 + 32 & 0xFFFFFFC0) - nArg1;
    int nLocal2 = (nArg1 + nArg2 + 32 & 0xFFFFFFC0) - nArg1 - nArg2;
    if ((nLocal1 < 0 ? -nLocal1 : nLocal1) <= (nLocal2 < 0 ? -nLocal2 : nLocal2))
        return nLocal1;
    else
        return nLocal2;
}
