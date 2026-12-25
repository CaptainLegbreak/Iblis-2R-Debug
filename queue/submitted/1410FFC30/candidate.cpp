// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001410DBA00(void*);   // 0x00000001410DBA00
void* sub_00000001410DBE90(void*);   // 0x00000001410DBE90
void* sub_0000000141103C40(void*, void*, void*);   // 0x0000000141103C40

// 0x00000001410FFC30
void* sub_00000001410FFC30(void* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_00000001410DBE90(pArg1);
    void* pLocal2 = sub_00000001410DBA00(pArg1);
    sub_0000000141103C40(pArg2, pLocal1, pLocal2);
    return pArg2;
}
