// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436144A0;
struct Object_14363CA70;
struct Object_14363CB60;
struct Object_14363CB60
{
    void sub_000000014363CB60(void*, void*);   // 0x000000014363CB60
    char _unk0x00[0x78];
};
struct Object_1436144A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    unsigned char n58;                      // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x47];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x117];
    Object_14363CB60 at1C8[1];              // 0x1C8
    char _unk0x240[0x708];
    void* ap948[1];                         // 0x948
    char _unk0x950[0x78];
    void* p9C8;                             // 0x9C8
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* IntSettings(void*, long long);   // 0x0000000143541EC0
void* sub_000000014361FA10(void*);   // 0x000000014361FA10
void* sub_000000014361FA90(void*);   // 0x000000014361FA90
void* sub_000000014363A3B0(void*, void*);   // 0x000000014363A3B0
void* sub_000000014363CA70(Object_14363CA70*);   // 0x000000014363CA70
unsigned char sub_000000014378F650(void*);   // 0x000000014378F650

// 0x00000001436144A0
void* sub_00000001436144A0(Object_1436144A0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->n10 = 0;
    void* pLocal1 = &pArg1->n18;
    IntSettings(pLocal1, (long long)pArg2);
    pArg1->n38 = 0;
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    sub_000000014361FA90(&pArg1->n60);
    sub_000000014361FA10(&pArg1->nA8);
    void* pLocal2 = &pArg1->nB0;
    sub_000000014363A3B0(pLocal2, pArg2);
    VectorConstructorIterator(pArg1->at1C8, 120, 16, (void(*)(void*))sub_000000014363CA70);
    pArg1->p9C8 = nullptr;
    for (unsigned int nLocal3 = 0; nLocal3 < 16; ++nLocal3)
    {
        Object_14363CB60* pLocal4 = &pArg1->at1C8[(unsigned long long)nLocal3];
        pLocal4->sub_000000014363CB60(pArg2, pArg3);
        sub_000000014378F650(&pArg1->ap948[(unsigned long long)nLocal3]);
    }
    sub_000000014378F650(&pArg1->n58);
    return pArg1;
}
