// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000145D1D048[];   // 0x0000000145D1D048
extern int g_0000000145D1D078[];   // 0x0000000145D1D078
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460

// 0x0000000140C28F70
int sub_0000000140C28F70(int nArg1, int nArg2, int nArg3)
{
    if (nArg2 <= nArg1)
    {
        int nLocal1 = nArg1 - nArg2;
        if (nLocal1 >= 11)
            nLocal1 = 10;
        if (g_0000000145D1D048[nLocal1] != 256)
            nArg3 = (int)sub_000000014040F460(nArg3, g_0000000145D1D048[nLocal1], 256, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xFA0);
    }
    else if (nArg1 >= 25 && nArg2 > 0)
        nArg3 = (int)sub_000000014040F460(nArg3, nArg1, nArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xFA7);
    else
    {
        int nLocal2 = nArg2 - nArg1;
        if (nLocal2 >= 11)
            nLocal2 = 10;
        if (g_0000000145D1D078[nLocal2] != 256)
            nArg3 = (int)sub_000000014040F460(nArg3, g_0000000145D1D078[nLocal2], 256, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 0xFB2);
    }
    return nArg3;
}
