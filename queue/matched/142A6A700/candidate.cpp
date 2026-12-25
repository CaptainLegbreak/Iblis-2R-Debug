// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6A700;
struct Object_142A6A700_1;
struct Object_142A6A700_1
{
    char _unk0x00[0x18];
};
struct Object_142A6A700
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6120(void*);   // 0x00000001411D6120
void* sub_00000001413B7310(void*);   // 0x00000001413B7310
void sub_00000001413B9D50(void*, void*, void*);   // 0x00000001413B9D50
void* sub_0000000142A7D3C0(void*, void*, void*);   // 0x0000000142A7D3C0
void* sub_0000000142A88380(void*);   // 0x0000000142A88380

// 0x0000000142A6A700
void* sub_0000000142A6A700(Object_142A6A700* pArg1, void* pArg2)
{
    Object_142A6A700* pLocal1 = pArg1;
    Object_142A6A700_1** pLocal2 = (Object_142A6A700_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142A88380(pArg2);
    void* pLocal4 = sub_00000001411D6120(*pLocal2);
    void* pLocal5 = sub_00000001413B7310(pArg1);
    sub_0000000142A7D3C0(pLocal5, pLocal4, pLocal3);
    sub_00000001413B9D50(pArg1, *pLocal2, *pLocal2);
    Object_142A6A700_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
