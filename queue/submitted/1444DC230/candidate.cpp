// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0

// 0x00000001444DC230
int sub_00000001444DC230(int nArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 256; ++nLocal1)
    {
        if (sub_00000001444CD8E0(nLocal1, nArg1) >= 10.0)
            break;
    }
    if (nLocal1 == 256)
        --nLocal1;
    return nLocal1;
}
