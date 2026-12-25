// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AB6C90;
struct Object_144AB6C90
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
};

void sub_00000001447FF060(void*);   // 0x00000001447FF060
void sub_0000000144A675B0(void*);   // 0x0000000144A675B0
void sub_0000000144A675E0(void*);   // 0x0000000144A675E0
void sub_0000000144AB6DD0(void*);   // 0x0000000144AB6DD0
void sub_0000000144AB91C0(void*);   // 0x0000000144AB91C0
void sub_0000000144AB91E0(void*);   // 0x0000000144AB91E0
void sub_0000000144AB9200(void*);   // 0x0000000144AB9200
void sub_0000000144ABB010(void*);   // 0x0000000144ABB010
void sub_0000000144ABB130(void*);   // 0x0000000144ABB130

// 0x0000000144AB6C90
void sub_0000000144AB6C90(Object_144AB6C90* pArg1)
{
    sub_0000000144ABB010(&pArg1->n00);
    sub_0000000144ABB130(&pArg1->n20);
    sub_0000000144AB6DD0(pArg1);
    sub_00000001447FF060(&pArg1->nB0);
    sub_0000000144A675E0(&pArg1->n88);
    sub_0000000144A675B0(&pArg1->n60);
    sub_0000000144AB91C0(&pArg1->n40);
    sub_0000000144AB9200(&pArg1->n20);
    sub_0000000144AB91E0(&pArg1->n00);
}
