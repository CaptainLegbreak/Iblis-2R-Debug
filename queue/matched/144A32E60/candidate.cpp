// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144A32E60)(void*, void*);

void* sub_0000000144A32780(void*);   // 0x0000000144A32780
void* sub_0000000144A327C0(void*);   // 0x0000000144A327C0

// 0x0000000144A32E60
void sub_0000000144A32E60(Fn_144A32E60* pArg1, void* pArg2, void* pArg3)
{
    Fn_144A32E60 pLocal1 = *pArg1;
    void* pLocal2 = sub_0000000144A32780(pArg3);
    void* pLocal3 = sub_0000000144A327C0(pArg2);
    pLocal1(pLocal3, pLocal2);
}
