// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142EC11F0)(void*, void*);

void* sub_0000000142EC11C0(void*);   // 0x0000000142EC11C0
void* sub_0000000142EC11E0(void*);   // 0x0000000142EC11E0

// 0x0000000142EC11F0
void sub_0000000142EC11F0(Fn_142EC11F0 pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142EC11E0(pArg2);
    Fn_142EC11F0 pLocal2 = pArg1;
    void* pLocal3 = *(void**)sub_0000000142EC11C0(pArg3);
    pLocal2(pLocal1, pLocal3);
}
