// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144A32DD0)(void*, void*, void*);

void* sub_0000000143DD9E40(void*);   // 0x0000000143DD9E40
void* sub_0000000144A32750(void*);   // 0x0000000144A32750
void* sub_0000000144A327C0(void*);   // 0x0000000144A327C0

// 0x0000000144A32DD0
void sub_0000000144A32DD0(Fn_144A32DD0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Fn_144A32DD0 pLocal1 = *pArg1;
    void* pLocal2 = *(void**)sub_0000000143DD9E40(pArg4);
    void* pLocal3 = sub_0000000144A32750(pArg3);
    void* pLocal4 = sub_0000000144A327C0(pArg2);
    pLocal1(pLocal4, pLocal3, pLocal2);
}
