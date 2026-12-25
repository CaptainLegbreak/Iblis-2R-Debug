// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144867710)(void*, void*, void*, bool);

void* sub_0000000140CBA790(void*);   // 0x0000000140CBA790
void* sub_0000000144809EE0(void*);   // 0x0000000144809EE0
void* sub_0000000144867060(void*);   // 0x0000000144867060
void* sub_0000000144867070(void*);   // 0x0000000144867070

// 0x0000000144867710
void sub_0000000144867710(Fn_144867710 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_0000000144867060(pArg2);
    Fn_144867710 pLocal2 = pArg1;
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140CBA790(pArg5);
    void* pLocal4 = sub_0000000144867070(pArg4);
    void* pLocal5 = sub_0000000144809EE0(pArg3);
    pLocal2(pLocal1, pLocal5, pLocal4, *(bool*)&nLocal3);
}
