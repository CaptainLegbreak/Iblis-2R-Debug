// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001406E0F70(void*, int);   // 0x00000001406E0F70
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
void* sub_00000001412631C0(void*, void*, void*);   // 0x00000001412631C0

// 0x000000014128DA60
void* sub_000000014128DA60(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014105EC30(pArg1, nArg3);
    void* pLocal2 = sub_00000001406E0F70(pArg1, nArg3);
    sub_00000001412631C0(pArg2, &pLocal2, &pLocal1);
    return pArg2;
}
