// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A25E10;
struct Object_142A25E10_1;
struct Object_142A25E10_2;
struct Object_142A25E10
{
    int n00;                            // 0x00
};
struct Object_142A25E10_1
{
    char _unk0x00[0xC4];
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    char _unk0xD0[0x8];
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
};
struct Object_142A25E10_2
{
    void* p00;                          // 0x00
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* bcFromSeconds(void*);   // 0x000000014057FE30

// 0x0000000142A25E10
void sub_0000000142A25E10(Object_142A25E10_1* pArg1, int nArg2, int nArg3, float fArg4)
{
    nArg3 = ((Object_142A25E10*)sub_0000000140344000(&nArg2, &nArg3))->n00;
    pArg1->nC8 = nArg2;
    pArg1->nC4 = nArg2;
    pArg1->nCC = nArg3;
    void* pLocal1 = bcFromSeconds((void*)(unsigned long long)(fArg4 * 60.0f));
    pArg1->pD8 = pLocal1;
    Object_142A25E10_2 tLocal2 = {};
    pArg1->pE0 = tLocal2.p00;
}
