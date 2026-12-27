// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A16190;
struct Object_142A16190_1;
struct Object_142A16190_2;
struct Object_142A16190_3;
struct Object_142A16190_3
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_142A16190_2
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    float af14[1];                          // 0x14
    char _unk0x18[0xC];
    unsigned short n24;                     // 0x24
    char _unk0x26[0x2];
};
struct Object_142A16190_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};
struct Object_142A16190
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

int _bcObjectPoolRoundUpToNextMultiple(int, int);   // 0x0000000142A15E80
void* sub_0000000142A16010(void*, int);   // 0x0000000142A16010
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000142A16C70(void*);   // 0x0000000142A16C70
int sub_0000000142A16C80(void*);   // 0x0000000142A16C80

// 0x0000000142A16190
void sub_0000000142A16190(int* pArg1, int* pArg2, unsigned int* pArg3, Object_142A16190_2* pArg4, Object_142A16190* pArg5, Object_142A16190_3* pArg6)
{
    unsigned char nLocal1 = sub_0000000142A16C80(&pArg5->n20) <= 0xFFFF ? true : false;
    for (int nLocal2 = 0; nLocal2 < sub_0000000142A16C70(&pArg5->n00); ++nLocal2)
    {
        Object_142A16190* pLocal3 = pArg5;
        Object_142A16190_1* pLocal4 = (Object_142A16190_1*)sub_0000000142A16010(pLocal3, nLocal2);
        if (!pLocal4->p28)
        {
            pArg4[(unsigned long long)*pArg3].n0C = *pArg1;
            pArg4[(unsigned long long)*pArg3].n10 = *pArg2;
            pArg4[(unsigned long long)*pArg3].p00 = pLocal4->p10;
            pArg4[(unsigned long long)*pArg3].n08 = pLocal4->n20;
            pArg4[(unsigned long long)*pArg3].n24 = (unsigned short)(nLocal1 ? 2 : 4);
            (&pArg4[(unsigned long long)*pArg3])->af14[0] = pLocal4->f00 - pArg6->f00;
            (&pArg4[(unsigned long long)*pArg3])->af14[1] = pLocal4->f04 - pArg6->f04;
            (&pArg4[(unsigned long long)*pArg3])->af14[2] = pLocal4->f08 - pArg6->f00;
            (&pArg4[(unsigned long long)*pArg3])->af14[3] = pLocal4->f0C - pArg6->f04;
            *pArg1 = pLocal4->n20 * pArg4[(unsigned long long)*pArg3].n24 + *pArg1;
            ++*pArg3;
        }
    }
    *pArg1 = _bcObjectPoolRoundUpToNextMultiple(*pArg1, 4);
}
