// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001458161E0
bool sub_00000001458161E0(int nArg1, float fArg2)
{
    if (fArg2 == 1.0f)
        return true;
    if (fArg2 == 0.0f)
        return false;
    int nLocal1 = (int)(1.0f / fArg2);
    return !((unsigned int)nArg1 % nLocal1);
}
