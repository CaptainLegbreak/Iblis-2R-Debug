// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144FF2630)(void*, int, bool, void*);

void* sub_0000000140381600(void*);   // 0x0000000140381600
void* sub_0000000144FF1BB0(void*);   // 0x0000000144FF1BB0
void* sub_0000000144FF1F00(void*);   // 0x0000000144FF1F00
void* sub_0000000144FF1F30(void*);   // 0x0000000144FF1F30

// 0x0000000144FF2630
void sub_0000000144FF2630(Fn_144FF2630 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_0000000144FF1BB0(pArg2);
    Fn_144FF2630 pLocal2 = pArg1;
    void* pLocal3 = sub_0000000144FF1F30(pArg5);
    unsigned char nLocal4 = *(unsigned char*)sub_0000000140381600(pArg4);
    int nLocal5 = *(int*)sub_0000000144FF1F00(pArg3);
    pLocal2(pLocal1, nLocal5, *(bool*)&nLocal4, pLocal3);
}
