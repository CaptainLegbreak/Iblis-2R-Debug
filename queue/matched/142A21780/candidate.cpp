// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A21740;
struct Object_142A21780;
struct Object_142A21780_1;
struct Object_142A21780_2;
struct Object_142A21780_2
{
    void* p00;                              // 0x00
};
struct Object_142A21780_1
{
    void* p00;                              // 0x00
};
struct Object_142A21780
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    int nD0;                                // 0xD0
    int nD4;                                // 0xD4
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    float fE8;                              // 0xE8
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142A21740(Object_142A21740*);   // 0x0000000142A21740

// 0x0000000142A21780
void* sub_0000000142A21780(Object_142A21780* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 12, 16, (void(*)(void*))sub_0000000142A21740);
    pArg1->nC0 = 0;
    pArg1->nC4 = 0;
    pArg1->nC8 = 0;
    pArg1->nCC = 0;
    pArg1->nD0 = 0;
    pArg1->nD4 = 0;
    pArg1->fE8 = 0.0f;
    Object_142A21780_1 tLocal1 = {};
    pArg1->pD8 = tLocal1.p00;
    Object_142A21780_2 tLocal2 = {};
    pArg1->pE0 = tLocal2.p00;
    return pArg1;
}
