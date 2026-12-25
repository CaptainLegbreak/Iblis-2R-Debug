// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14091E2F0;
struct Object_14091E2F0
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
    char _unk0xD9[0xA97];
    void* pB70;                             // 0xB70
    void* pB78;                             // 0xB78
};

void* sub_00000001403857A0(void*);   // 0x00000001403857A0
void* sub_000000014091DF50(void*);   // 0x000000014091DF50
void* sub_000000014091E1D0(void*);   // 0x000000014091E1D0
void* sub_000000014091E260(void*);   // 0x000000014091E260

// 0x000000014091E2F0
void* sub_000000014091E2F0(Object_14091E2F0* pArg1)
{
    sub_000000014091E260(&pArg1->n00);
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    sub_000000014091E1D0(&pArg1->nA8);
    sub_00000001403857A0(&pArg1->nC0);
    sub_000000014091DF50(&pArg1->nD8);
    pArg1->pB70 = nullptr;
    pArg1->pB78 = nullptr;
    return pArg1;
}
