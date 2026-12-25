// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001410E1340(void*);   // 0x00000001410E1340
void sub_00000001410E1350(void*, void*);   // 0x00000001410E1350
bool sub_00000001411BE240(void*);   // 0x00000001411BE240
bool sub_00000001411BE460(void*);   // 0x00000001411BE460
bool sub_00000001411BE680(void*);   // 0x00000001411BE680
void* sub_000000014129D840(void*, void*, unsigned char);   // 0x000000014129D840

// 0x000000014129D8C0
void* sub_000000014129D8C0(void** pArg1, void* pArg2, unsigned char nArg3)
{
    bool bLocal1 = sub_00000001411BE240(pArg1);
    bool bLocal2 = sub_00000001411BE680(pArg1);
    sub_00000001410E1350(&bLocal2, &bLocal1);
    bool bLocal3 = sub_00000001411BE460(pArg1);
    sub_00000001410E1340(&bLocal3);
    void* pLocal4 = *pArg1;
    sub_000000014129D840(pLocal4, pArg2, nArg3);
    return pArg2;
}
