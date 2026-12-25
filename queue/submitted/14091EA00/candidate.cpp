// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091EA00;
struct Object_14091EA00_1;
struct Object_14091EA00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xA17];
    int anAF0[1];                           // 0xAF0
    char _unk0xAF4[0x7C];
    void* pB70;                             // 0xB70
    void* pB78;                             // 0xB78
};
struct Object_14091EA00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x8F];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xA17];
    int anAF0[1];                           // 0xAF0
    char _unk0xAF4[0x7C];
    void* pB70;                             // 0xB70
    void* pB78;                             // 0xB78
};

void* sub_000000014091E600(void*, void*);   // 0x000000014091E600
void* sub_000000014091E6C0(void*, void*);   // 0x000000014091E6C0
void* sub_000000014091E780(void*, void*);   // 0x000000014091E780
void* sub_000000014091E830(void*, void*);   // 0x000000014091E830

// 0x000000014091EA00
void* sub_000000014091EA00(Object_14091EA00* pArg1, Object_14091EA00_1* pArg2)
{
    sub_000000014091E830(&pArg1->n00, &pArg2->n00);
    pArg1->p90 = pArg2->p90;
    pArg1->p98 = pArg2->p98;
    pArg1->pA0 = pArg2->pA0;
    sub_000000014091E780(&pArg1->nA8, &pArg2->nA8);
    sub_000000014091E6C0(&pArg1->nC0, &pArg2->nC0);
    sub_000000014091E600(&pArg1->nD8, &pArg2->nD8);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 32; ++nLocal1)
    {
        pArg1->anAF0[nLocal1] = pArg2->anAF0[nLocal1];
    }
    pArg1->pB70 = pArg2->pB70;
    pArg1->pB78 = pArg2->pB78;
    return pArg1;
}
