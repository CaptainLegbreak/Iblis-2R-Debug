// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001410CCD60(void*);   // 0x00000001410CCD60
void sub_00000001410E1340(void*);   // 0x00000001410E1340
bool sub_00000001411BBC00(void*);   // 0x00000001411BBC00
bool sub_00000001411BE240(void*);   // 0x00000001411BE240
bool sub_00000001411BE460(void*);   // 0x00000001411BE460
bool sub_00000001411BE8A0(void*);   // 0x00000001411BE8A0
void sub_000000014121A1C0(void*, void*, void*, void*);   // 0x000000014121A1C0
void* sub_000000014129D9E0(void*, void*, unsigned char);   // 0x000000014129D9E0

// 0x000000014129DAA0
void* sub_000000014129DAA0(void** pArg1, void* pArg2, unsigned char nArg3)
{
    bool bLocal1 = sub_00000001411BBC00(pArg1);
    bool bLocal2 = sub_00000001411BE240(pArg1);
    bool bLocal3 = sub_00000001410CCD60(pArg1);
    bool bLocal4 = sub_00000001411BE8A0(pArg1);
    sub_000000014121A1C0(&bLocal4, &bLocal3, &bLocal2, &bLocal1);
    bool bLocal5 = sub_00000001411BE460(pArg1);
    sub_00000001410E1340(&bLocal5);
    void* pLocal6 = *pArg1;
    sub_000000014129D9E0(pLocal6, pArg2, nArg3);
    return pArg2;
}
