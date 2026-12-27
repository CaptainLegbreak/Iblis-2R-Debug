// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143701520(void*);   // 0x0000000143701520
void* sub_0000000143701560(void*);   // 0x0000000143701560
void* sub_0000000143AE2860(void*, void*, void*, void*);   // 0x0000000143AE2860

// 0x00000001437018A0
void* sub_00000001437018A0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143701560(&pLocal1);
    void* pLocal2 = sub_0000000143701520(&pLocal1);
    return sub_0000000143AE2860(pArg1, pArg2, (void*)"%m%d%y_%H%M%S", pLocal2);
}
