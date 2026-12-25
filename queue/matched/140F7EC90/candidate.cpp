// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140F7EC90)(void*, void*);

void* sub_0000000140F7EA90(void*);   // 0x0000000140F7EA90
void* sub_0000000140F7EAA0(void*);   // 0x0000000140F7EAA0

// 0x0000000140F7EC90
void sub_0000000140F7EC90(Fn_140F7EC90 pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = *(void**)sub_0000000140F7EAA0(pArg2);
    Fn_140F7EC90 pLocal2 = pArg1;
    void* pLocal3 = *(void**)sub_0000000140F7EA90(pArg3);
    pLocal2(pLocal1, pLocal3);
}
