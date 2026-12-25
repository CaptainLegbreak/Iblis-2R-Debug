// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14160E110;
struct Object_14160E110
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x27];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    unsigned char n90;                      // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014160D460(void*);   // 0x000000014160D460
void* sub_000000014160D490(void*);   // 0x000000014160D490
void* sub_000000014160D4C0(void*);   // 0x000000014160D4C0

// 0x000000014160E110
void* sub_000000014160E110(Object_14160E110* pArg1)
{
    pArg1->p00 = (void*)-1;
    pArg1->n08 = 0;
    InlineString16(&pArg1->n10);
    InlineString16(&pArg1->n38);
    InlineString16(&pArg1->n60);
    pArg1->n88 = 0;
    pArg1->n8C = 0;
    sub_000000014160D490(&pArg1->n90);
    sub_000000014160D460(&pArg1->nB8);
    sub_000000014160D4C0(&pArg1->nE0);
    return pArg1;
}
