// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451D2A30;
struct Object_1451D2A30
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    unsigned char nD9;                      // 0xD9
    char _unk0xDA[0x6];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x27];
    int n108;                               // 0x108
};

extern char g_000000014939A9D0[];   // 0x000000014939A9D0
extern char g_000000014939AA48[];   // 0x000000014939AA48
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001405BB990(void*);   // 0x00000001405BB990
void* sub_0000000145191940(void*);   // 0x0000000145191940
void* sub_0000000145192760(void*);   // 0x0000000145192760
void* sub_00000001451D2850(void*);   // 0x00000001451D2850
void* sub_00000001451D29D0(void*);   // 0x00000001451D29D0

// 0x00000001451D2A30
void* sub_00000001451D2A30(Object_1451D2A30* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000145192760(pArg1);
    sub_00000001451D29D0(&pArg1->p08);
    sub_00000001451D2850(&pArg1->n10);
    pArg1->p00 = g_000000014939A9D0;
    pArg1->p08 = g_000000014939AA48;
    sub_00000001405BB990(&pArg1->n20);
    sub_00000001405BB990(&pArg1->n48);
    pArg1->p70 = pArg2;
    pArg1->p78 = pArg3;
    pArg1->p80 = pArg4;
    void* pLocal1 = &pArg1->n88;
    D2Value1414FAA90Strc(pLocal1, pArg5);
    sub_0000000145191940(&pArg1->nB0);
    sub_0000000140385710(&pArg1->nC0);
    pArg1->nD8 = 0;
    pArg1->nD9 = 0;
    InlineString16(&pArg1->nE0);
    pArg1->n108 = 0;
    return pArg1;
}
