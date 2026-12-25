// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1430175C0)(void*, void*, int);

void* sub_00000001410EB160(void*);   // 0x00000001410EB160
void* sub_0000000143017170(void*);   // 0x0000000143017170
void* sub_0000000143017180(void*);   // 0x0000000143017180

// 0x00000001430175C0
void sub_00000001430175C0(Fn_1430175C0 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_0000000143017170(pArg2);
    Fn_1430175C0 pLocal2 = pArg1;
    int nLocal3 = *(int*)sub_00000001410EB160(pArg4);
    void* pLocal4 = sub_0000000143017180(pArg3);
    pLocal2(pLocal1, pLocal4, nLocal3);
}
