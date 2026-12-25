// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A6AE00;
struct Object_142A6AE00_1;
struct Object_142A6AE00_1
{
    char _unk0x00[0x98];
};
struct Object_142A6AE00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6270(void*);   // 0x00000001411D6270
void* sub_00000001413B7880(void*);   // 0x00000001413B7880
void sub_00000001413BAFB0(void*, void*, void*);   // 0x00000001413BAFB0
void* sub_0000000142A7D9C0(void*, void*, void*);   // 0x0000000142A7D9C0
void* sub_0000000142A88400(void*);   // 0x0000000142A88400

// 0x0000000142A6AE00
void* sub_0000000142A6AE00(Object_142A6AE00* pArg1, void* pArg2)
{
    Object_142A6AE00* pLocal1 = pArg1;
    Object_142A6AE00_1** pLocal2 = (Object_142A6AE00_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142A88400(pArg2);
    void* pLocal4 = sub_00000001411D6270(*pLocal2);
    void* pLocal5 = sub_00000001413B7880(pArg1);
    sub_0000000142A7D9C0(pLocal5, pLocal4, pLocal3);
    sub_00000001413BAFB0(pArg1, *pLocal2, *pLocal2);
    Object_142A6AE00_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
