// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144A4A560)(void*, void*, int, void*);

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_0000000143E29F40(void*);   // 0x0000000143E29F40
void* sub_0000000144A4A480(void*);   // 0x0000000144A4A480
void* sub_0000000144A4A4A0(void*);   // 0x0000000144A4A4A0

// 0x0000000144A4A560
void sub_0000000144A4A560(Fn_144A4A560 pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = *(void**)sub_0000000144A4A480(pArg2);
    Fn_144A4A560 pLocal2 = pArg1;
    void* pLocal3 = sub_0000000143E29F40(pArg5);
    int nLocal4 = *(int*)sub_0000000140472AD0(pArg4);
    void* pLocal5 = sub_0000000144A4A4A0(pArg3);
    pLocal2(pLocal1, pLocal5, nLocal4, pLocal3);
}
