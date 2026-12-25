// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145364530;
struct Object_145364530_1;
struct Object_145364530_2;
struct Object_145364530_3;
struct Object_145364530_3
{
    char _unk0x00[0x8];
    Object_145364530_2* p08;                // 0x08
};
struct Object_145364530_2
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_145364530_1
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    Object_145364530_3** p10;               // 0x10
};
struct Object_145364530
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    Object_145364530_1** p10;               // 0x10
};

void sub_0000000145363640(void*, void*, int);   // 0x0000000145363640
void* sub_0000000145364820(void*);   // 0x0000000145364820
extern "C" __declspec(dllimport) int CertVerifyTimeValidity(void*, void*);

// 0x0000000145364530
unsigned char sub_0000000145364530(void* pArg1, Object_145364530* pArg2, void* pArg3)
{
    if (!pArg3)
        return 1;
    if (pArg2->n0C == 0)
        return 1;
    void* pLocal1 = sub_0000000145364820(pArg3);
    void* pLocal2 = pLocal1;
    Object_145364530_1* pLocal3 = pArg2->p10[0];
    for (unsigned int nLocal4 = 0; nLocal4 < pLocal3->n0C; ++nLocal4)
    {
        Object_145364530_2* pLocal5 = pLocal3->p10[(unsigned long long)nLocal4]->p08;
        if (CertVerifyTimeValidity(&pLocal2, pLocal5->p18))
        {
            sub_0000000145363640(pArg1, pLocal5, 2);
            return 0;
        }
    }
    return 1;
}
