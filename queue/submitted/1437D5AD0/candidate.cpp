// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void* sub_0000000143700000(void*, void*, int, int);   // 0x0000000143700000

// 0x00000001437D5AD0
void* sub_00000001437D5AD0(void* pArg1, void* pArg2)
{
    int nLocal1;
    void* pLocal2 = &nLocal1;
    void* pLocal3 = sub_0000000143700000(pArg1, pArg2, *(int*)sub_00000001414C0AC0(pLocal2, 0), 0);
    return pLocal3;
}
