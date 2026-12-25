// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140B701A0(unsigned char, void*, void*, int, int, void*, void*);   // 0x0000000140B701A0
void* FindHTile(void*, int, void*);   // 0x0000000140B70660

// 0x0000000140B6F830
void* sub_0000000140B6F830(unsigned char nArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    void* pLocal1 = FindHTile(pArg2, 13, pArg5);
    return sub_0000000140B701A0(nArg1, pArg2, nullptr, nArg3, nArg4, pArg5, pLocal1);
}
