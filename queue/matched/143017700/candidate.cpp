// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143017700)(void*, void*, float);

void* sub_000000014060AE20(void*);   // 0x000000014060AE20
void* sub_0000000143017170(void*);   // 0x0000000143017170
void* sub_0000000143017180(void*);   // 0x0000000143017180

// 0x0000000143017700
void sub_0000000143017700(Fn_143017700 pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = *(void**)sub_0000000143017170(pArg2);
    Fn_143017700 pLocal2 = pArg1;
    float fLocal3 = *(float*)sub_000000014060AE20(pArg4);
    void* pLocal4 = sub_0000000143017180(pArg3);
    pLocal2(pLocal1, pLocal4, fLocal3);
}
