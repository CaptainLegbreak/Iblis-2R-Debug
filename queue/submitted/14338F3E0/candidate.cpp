// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14338F3E0;
struct Object_14338F3E0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x17];
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
};

void sub_00000001433B29F0(void*);   // 0x00000001433B29F0
void sub_00000001433B2A50(void*);   // 0x00000001433B2A50
void sub_00000001433B2B70(void*);   // 0x00000001433B2B70

// 0x000000014338F3E0
void sub_000000014338F3E0(Object_14338F3E0* pArg1)
{
    sub_00000001433B29F0(&pArg1->n58);
    sub_00000001433B2B70(&pArg1->n70);
    sub_00000001433B2A50(&pArg1->n88);
    pArg1->pA0 = nullptr;
    pArg1->nA8 = 0;
    pArg1->pB0 = nullptr;
}
