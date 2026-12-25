// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145310380)(void*, void*, void*, double);

void* sub_0000000145145130(void*);   // 0x0000000145145130
void* sub_000000014530FEA0(void*);   // 0x000000014530FEA0
void* sub_000000014530FEB0(void*);   // 0x000000014530FEB0
void* sub_000000014530FEC0(void*);   // 0x000000014530FEC0

// 0x0000000145310380
void sub_0000000145310380(Fn_145310380 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_000000014530FEB0(pArg2);
    Fn_145310380 pLocal2 = pArg1;
    double dLocal3 = *(double*)sub_0000000145145130(pArg5);
    void* pLocal4 = *(void**)sub_000000014530FEA0(pArg4);
    void* pLocal5 = *(void**)sub_000000014530FEC0(pArg3);
    pLocal2(pLocal1, pLocal5, pLocal4, dLocal3);
}
