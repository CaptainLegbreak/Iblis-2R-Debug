// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140336790();   // 0x0000000140336790

// 0x0000000140741610
bool sub_0000000140741610(int nArg1)
{
    bool bLocal1 = nArg1 != -1;
    if (sub_0000000140336790())
    {
        bLocal1 = bLocal1 && nArg1 != 218 && nArg1 != 217;
        bLocal1 = bLocal1 && nArg1 != 220 && nArg1 != 219;
    }
    return bLocal1;
}
