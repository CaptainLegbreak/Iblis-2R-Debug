// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040

// 0x0000000140CF9A30
bool sub_0000000140CF9A30(void* pArg1, void** pArg2, void** pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140A42040(*pArg2, &nLocal1, &nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    unsigned char nLocal3;
    unsigned char nLocal4;
    sub_0000000140A42040(*pArg3, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    return nLocal2 == nLocal4 && nLocal1 > nLocal3 || nLocal2 > nLocal4;
}
