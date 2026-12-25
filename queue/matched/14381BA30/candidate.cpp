// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014381BA30
bool sub_000000014381BA30(bool bArg1, bool bArg2, bool bArg3)
{
    if (bArg1 > bArg2)
    {
        bool bLocal1 = bArg1;
        bArg1 = bArg2;
        bArg2 = bLocal1;
    }
    if (bArg2 > bArg3)
    {
        bArg2 = bArg3;
        if (bArg1 > bArg2)
            bArg2 = bArg1;
    }
    return bArg2;
}
