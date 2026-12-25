// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_0000000140A42040(void*, void*, void*, void*, int);   // 0x0000000140A42040
// iblis: differs the function keeps 4 parameters

// 0x0000000140558620
unsigned char sub_0000000140558620(void* pArg1, int* pArg2, int* pArg3)
{
    void* pLocal1 = sub_000000014039C750(*pArg2, 4);
    void* pLocal2 = sub_000000014039C750(*pArg3, 4);
    unsigned char nLocal3;
    unsigned char nLocal4;
    sub_0000000140A42040(pLocal1, &nLocal3, &nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    unsigned char nLocal5;
    unsigned char nLocal6;
    sub_0000000140A42040(pLocal2, &nLocal5, &nLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h", 0x7AC);
    return (unsigned char)(nLocal4 != nLocal6 ? nLocal4 > nLocal6 ? 1 : 0 : nLocal3 > nLocal5 ? 1 : 0);
}
