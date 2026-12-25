// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140B09870(void*, void*, void*);   // 0x0000000140B09870

// 0x0000000140B07AB0
bool sub_0000000140B07AB0(int nArg1, int nArg2, int nArg3)
{
    if (nArg2 == nArg3)
        return true;
    else if (nArg2 < nArg3)
        return sub_0000000140B09870(&nArg1, &nArg2, &nArg3);
    else
        return nArg1 >= nArg2 || nArg1 <= nArg3;
}
