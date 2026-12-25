// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A310E0;
struct Object_142A310E0
{
    char _unk0x00[0x8];
};

void* sub_0000000142A21F50(void*, void*);   // 0x0000000142A21F50
void* sub_0000000142A28C40(void*, int);   // 0x0000000142A28C40

// 0x0000000142A310E0
void* sub_0000000142A310E0(Object_142A310E0* pArg1, Object_142A310E0* pArg2)
{
    *pArg1 = *pArg2;
    void* pLocal1 = pArg2 + 1;
    sub_0000000142A21F50(pArg1 + 1, sub_0000000142A28C40(pLocal1, 5));
    void* pLocal2 = pArg2 + 2;
    sub_0000000142A21F50(pArg1 + 2, sub_0000000142A28C40(pLocal2, 5));
    void* pLocal3 = pArg2 + 3;
    sub_0000000142A21F50(pArg1 + 3, sub_0000000142A28C40(pLocal3, 5));
    void* pLocal4 = pArg2 + 4;
    sub_0000000142A21F50(pArg1 + 4, sub_0000000142A28C40(pLocal4, 5));
    void* pLocal5 = pArg2 + 5;
    sub_0000000142A21F50(pArg1 + 5, sub_0000000142A28C40(pLocal5, 5));
    void* pLocal6 = pArg2 + 6;
    sub_0000000142A21F50(pArg1 + 6, sub_0000000142A28C40(pLocal6, 5));
    return pArg1;
}
