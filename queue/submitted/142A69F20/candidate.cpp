// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A69F20;
struct Object_142A69F20_1;
struct Object_142A69F20_1
{
    char _unk0x00[0x88];
};
struct Object_142A69F20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_000000014066D210(void*);   // 0x000000014066D210
void* sub_0000000140681750(void*);   // 0x0000000140681750
void sub_0000000140681B10(void*, void*, void*);   // 0x0000000140681B10
void* sub_0000000142A7CD60(void*, void*, void*);   // 0x0000000142A7CD60
void* sub_0000000142A87FA0(void*);   // 0x0000000142A87FA0

// 0x0000000142A69F20
void* sub_0000000142A69F20(Object_142A69F20* pArg1, void* pArg2)
{
    Object_142A69F20* pLocal1 = pArg1;
    Object_142A69F20_1** pLocal2 = (Object_142A69F20_1**)(&pLocal1->n10);
    void* pLocal3 = sub_0000000142A87FA0(pArg2);
    void* pLocal4 = sub_000000014066D210(*pLocal2);
    void* pLocal5 = sub_0000000140681750(pArg1);
    sub_0000000142A7CD60(pLocal5, pLocal4, pLocal3);
    sub_0000000140681B10(pArg1, *pLocal2, *pLocal2);
    Object_142A69F20_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
