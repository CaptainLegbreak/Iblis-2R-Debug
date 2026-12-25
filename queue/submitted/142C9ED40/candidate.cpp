// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9ED40;
struct Object_142C9ED40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x67];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x3F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x27];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x17];
    unsigned char n110;                     // 0x110
    char _unk0x111[0x17];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xF];
    unsigned char n150;                     // 0x150
};

extern char g_00000001479BD380[];   // 0x00000001479BD380
void sub_00000001408A5CA0(void*);   // 0x00000001408A5CA0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9D520(void*);   // 0x0000000142C9D520
void sub_0000000142C9DDC0(void*);   // 0x0000000142C9DDC0
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0
void sub_000000014327BFC0(void*);   // 0x000000014327BFC0
int sub_000000014327C720(void*);   // 0x000000014327C720

// 0x0000000142C9ED40
void sub_0000000142C9ED40(Object_142C9ED40* pArg1)
{
    pArg1->p00 = g_00000001479BD380;
    sub_0000000142B6E9B0(&pArg1->n150);
    sub_0000000142C9D520(&pArg1->n140);
    sub_00000001408A5CA0(&pArg1->n128);
    sub_00000001408A5CA0(&pArg1->n110);
    sub_0000000142C9DDC0(&pArg1->nF8);
    sub_0000000142B6E870(&pArg1->nD0);
    sub_0000000142B6E870(&pArg1->nC8);
    sub_0000000142B6E9B0(&pArg1->n88);
    sub_000000014327BFC0(&pArg1->n20);
    sub_000000014327C720(&pArg1->n10);
    sub_0000000142C9FEA0(pArg1);
}
