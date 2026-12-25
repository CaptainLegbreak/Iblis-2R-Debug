// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001416EC660
int sub_00000001416EC660(int nArg1)
{
    if (nArg1 < 0)
        return 4;
    else if (nArg1 < 96)
        return 0;
    else if (nArg1 < 160)
        return 1;
    else if (nArg1 < 224)
        return 2;
    else
        return 5;
}
