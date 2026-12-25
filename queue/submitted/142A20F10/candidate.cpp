// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A20F10;
struct Object_142A20F10
{
    char _unk0x00[0x8];
};

void* sub_0000000142A208A0(void*, void*);   // 0x0000000142A208A0
void* sub_0000000142A28C40(void*, int);   // 0x0000000142A28C40

// 0x0000000142A20F10
void* sub_0000000142A20F10(Object_142A20F10* pArg1, Object_142A20F10* pArg2)
{
    *pArg1 = *pArg2;
    void* pLocal1 = pArg1 + 1;
    void* pLocal2 = pArg2 + 1;
    sub_0000000142A208A0(pLocal1, sub_0000000142A28C40(pLocal2, 5));
    void* pLocal3 = pArg1 + 2;
    void* pLocal4 = pArg2 + 2;
    sub_0000000142A208A0(pLocal3, sub_0000000142A28C40(pLocal4, 5));
    void* pLocal5 = pArg1 + 3;
    void* pLocal6 = pArg2 + 3;
    sub_0000000142A208A0(pLocal5, sub_0000000142A28C40(pLocal6, 5));
    void* pLocal7 = pArg1 + 4;
    void* pLocal8 = pArg2 + 4;
    sub_0000000142A208A0(pLocal7, sub_0000000142A28C40(pLocal8, 5));
    void* pLocal9 = pArg1 + 5;
    void* pLocal10 = pArg2 + 5;
    sub_0000000142A208A0(pLocal9, sub_0000000142A28C40(pLocal10, 5));
    void* pLocal11 = pArg1 + 6;
    void* pLocal12 = pArg2 + 6;
    sub_0000000142A208A0(pLocal11, sub_0000000142A28C40(pLocal12, 5));
    return pArg1;
}
