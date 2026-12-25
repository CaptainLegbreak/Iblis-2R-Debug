// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14137E550;
struct Object_142A60240;
struct Object_142A60240_1;
struct Object_142A60240_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142A60240
{
    Object_142A60240_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};

void* sub_000000014068B2A0(void*, int);   // 0x000000014068B2A0
void* sub_000000014137E550(Object_14137E550*, long long);   // 0x000000014137E550
bool sub_0000000142A5E400(void*, void*, void*);   // 0x0000000142A5E400
void* sub_0000000142A74730(void*);   // 0x0000000142A74730

// 0x0000000142A60240
bool sub_0000000142A60240(Object_142A60240* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n08;
    void* pLocal2 = &pArg1->p00->n48;
    Object_142A60240_1* pLocal3 = pArg1->p00;
    void* pLocal4 = sub_000000014068B2A0(pLocal3, nArg3);
    void* pLocal5 = sub_0000000142A74730(sub_000000014137E550((Object_14137E550*)pLocal2, (long long)pLocal4));
    void* pLocal6 = &pArg1->p00->n48;
    Object_142A60240_1* pLocal7 = pArg1->p00;
    void* pLocal8 = sub_000000014068B2A0(pLocal7, nArg2);
    void* pLocal9 = sub_0000000142A74730(sub_000000014137E550((Object_14137E550*)pLocal6, (long long)pLocal8));
    return sub_0000000142A5E400(pLocal1, pLocal9, pLocal5);
}
