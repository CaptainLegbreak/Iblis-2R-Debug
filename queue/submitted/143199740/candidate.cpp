// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590

// 0x0000000143199740
void* sub_0000000143199740(void** pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    *pArg1 = pArg2;
    sub_0000000142EF4E30(pArg2, -1, (char const*)pArg3);
    void* pLocal1 = sub_0000000142EF8B50();
    sub_0000000142EF9590(pLocal1, pArg2, pArg3, pArg4, nArg5);
    return pArg1;
}
