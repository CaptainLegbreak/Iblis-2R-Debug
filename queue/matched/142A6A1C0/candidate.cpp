// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6A1C0;
struct Object_142A6A1C0_1;
struct Object_142A6A1C0_1
{
    char _unk0x00[0xB4];
};
struct Object_142A6A1C0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6040(void*);   // 0x00000001411D6040
void* sub_00000001413B6FB0(void*);   // 0x00000001413B6FB0
void sub_00000001413B9110(void*, void*, void*);   // 0x00000001413B9110
void sub_0000000142A7CF40(void*, void*, void*);   // 0x0000000142A7CF40
void* sub_0000000142A88320(void*);   // 0x0000000142A88320

// 0x0000000142A6A1C0
void* sub_0000000142A6A1C0(Object_142A6A1C0* pArg1, void* pArg2)
{
    Object_142A6A1C0* pLocal1 = pArg1;
    Object_142A6A1C0_1** pLocal2 = (Object_142A6A1C0_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142A88320(pArg2);
    void* pLocal4 = sub_00000001411D6040(*pLocal2);
    void* pLocal5 = sub_00000001413B6FB0(pArg1);
    sub_0000000142A7CF40(pLocal5, pLocal4, pLocal3);
    sub_00000001413B9110(pArg1, *pLocal2, *pLocal2);
    Object_142A6A1C0_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
