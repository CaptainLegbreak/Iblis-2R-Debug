// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140865E30;
struct Object_140865E30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    int n78;                                // 0x78
    char _unk0x7C[0x4];
    void* p80;                              // 0x80
    char _unk0x88[0x8];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
    unsigned char nA1;                      // 0xA1
    char _unk0xA2[0x6];
    unsigned char nA8;                      // 0xA8
};

void sub_00000001403965F0(void*);   // 0x00000001403965F0
void sub_000000014068BF30(void*);   // 0x000000014068BF30
void sub_00000001408686B0(void*);   // 0x00000001408686B0

// 0x0000000140865E30
void sub_0000000140865E30(Object_140865E30* pArg1)
{
    sub_000000014068BF30(&pArg1->n00);
    pArg1->p80 = nullptr;
    pArg1->p80 = nullptr;
    pArg1->p80 = nullptr;
    pArg1->p90 = nullptr;
    sub_00000001403965F0(&pArg1->n08);
    sub_00000001403965F0(&pArg1->nA8);
    sub_00000001403965F0(&pArg1->n30);
    sub_00000001408686B0(&pArg1->n60);
    pArg1->p98 = nullptr;
    pArg1->nA1 = 0;
    pArg1->nA0 = 0;
    pArg1->n78 = 0;
}
