// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE31D0;
struct Object_142DE31D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0xF];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x17];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
};

void sub_0000000141A4EF40(void*);   // 0x0000000141A4EF40
float sub_0000000141AAEF40(void*);   // 0x0000000141AAEF40
void sub_0000000141AF61C0(void*);   // 0x0000000141AF61C0
void FreeAndClearC_1408C2D70(void*);   // 0x0000000141BCD7E0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141DFE8B0(void*);   // 0x0000000141DFE8B0
void sub_0000000142DE17E0(void*);   // 0x0000000142DE17E0
void sub_0000000142DE2300(void*);   // 0x0000000142DE2300
void sub_0000000142DE2310(void*);   // 0x0000000142DE2310
void sub_0000000142DE2320(void*);   // 0x0000000142DE2320

// 0x0000000142DE31D0
void sub_0000000142DE31D0(Object_142DE31D0* pArg1)
{
    sub_0000000141AAEF40(&pArg1->nC0);
    sub_0000000141AAEF40(&pArg1->nB0);
    sub_0000000142DE17E0(&pArg1->nA0);
    FreeAndClearC_1408C2D70(&pArg1->n88);
    sub_0000000141AF61C0(&pArg1->n70);
    sub_0000000142DE2300(&pArg1->n60);
    sub_0000000142DE2310(&pArg1->n50);
    sub_0000000142DE2320(&pArg1->n40);
    sub_0000000141A4EF40(&pArg1->n18);
    sub_0000000141DFE8B0(&pArg1->n08);
}
