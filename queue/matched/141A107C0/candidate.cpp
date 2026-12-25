// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A107C0;
struct Object_141A107C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x57];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x57];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x37];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x1D7];
    void* p2C0;                             // 0x2C0
    void* p2C8;                             // 0x2C8
    void* p2D0;                             // 0x2D0
    void* p2D8;                             // 0x2D8
    unsigned char n2E0;                     // 0x2E0
    char _unk0x2E1[0x7];
    void* p2E8;                             // 0x2E8
};

void* Text_1404B0220(void*);   // 0x00000001403D3CA0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000141A106A0(void*);   // 0x0000000141A106A0

// 0x0000000141A107C0
void* sub_0000000141A107C0(Object_141A107C0* pArg1)
{
    sub_00000001405715E0(&pArg1->n00);
    sub_00000001405715E0(&pArg1->n58);
    Text_1404B0220(&pArg1->nB0);
    sub_0000000141A106A0(&pArg1->nE8);
    pArg1->p2C0 = nullptr;
    pArg1->p2C8 = nullptr;
    pArg1->p2D0 = nullptr;
    pArg1->p2D8 = nullptr;
    pArg1->n2E0 = 0;
    pArg1->p2E8 = nullptr;
    return pArg1;
}
