// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000142BFB150(void*, void*, void*, unsigned char);   // 0x0000000142BFB150
void sub_0000000142CDA340(void*);   // 0x0000000142CDA340
void* sub_0000000142CE4390(void*);   // 0x0000000142CE4390
void* sub_0000000142CEF2F0(void*);   // 0x0000000142CEF2F0

// 0x0000000142C8DA50
void* sub_0000000142C8DA50(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142CDA340(pArg1);
    unsigned char nLocal1;
    unsigned char nLocal2 = nLocal1;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000142CEF2F0(pArg2);
    void* pLocal5 = sub_0000000142CE4390(pArg2);
    sub_0000000142BFB150(pArg1, pLocal5, pLocal4, nLocal3);
    return pArg1;
}
