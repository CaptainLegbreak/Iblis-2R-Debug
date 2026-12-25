// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C99E50;
struct Object_142C99E50
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                              // 0xB8
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000142C99B50(void*);   // 0x0000000142C99B50
void* sub_0000000142C99DB0(void*);   // 0x0000000142C99DB0
void* sub_0000000142C9A000(void*);   // 0x0000000142C9A000

// 0x0000000142C99E50
void* sub_0000000142C99E50(Object_142C99E50* pArg1)
{
    sub_0000000142C99B50(pArg1);
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    pArg1->nB0 = 0;
    pArg1->pB8 = nullptr;
    pArg1->nC0 = 3;
    pArg1->nC4 = 0;
    sub_0000000142C9A000(&pArg1->nC8);
    sub_0000000142C99DB0(&pArg1->nF0);
    return pArg1;
}
