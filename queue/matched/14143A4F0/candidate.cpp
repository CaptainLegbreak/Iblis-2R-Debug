// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
bool sub_0000000141013AF0(void*, void*);   // 0x0000000141013AF0

// 0x000000014143A4F0
bool sub_000000014143A4F0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = sub_00000001403EFA10(pArg2, &pLocal1);
    void* pLocal3;
    void* pLocal4 = sub_00000001403EFA10(pArg1, &pLocal3);
    return sub_0000000141013AF0(pLocal4, pLocal2);
}
