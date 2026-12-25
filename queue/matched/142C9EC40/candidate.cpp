// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9EC40;
struct Object_142C9EC40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x1F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x1F];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x1F];
    unsigned char nF0;                      // 0xF0
};

void sub_0000000142C9D780(void*);   // 0x0000000142C9D780
void sub_0000000142C9D7E0(void*);   // 0x0000000142C9D7E0
void sub_0000000142C9D800(void*);   // 0x0000000142C9D800
void sub_0000000142C9D820(void*);   // 0x0000000142C9D820
void sub_0000000142C9D840(void*);   // 0x0000000142C9D840
void sub_0000000142C9DD60(void*);   // 0x0000000142C9DD60

// 0x0000000142C9EC40
void sub_0000000142C9EC40(Object_142C9EC40* pArg1)
{
    sub_0000000142C9D820(&pArg1->nF0);
    sub_0000000142C9D820(&pArg1->nD0);
    sub_0000000142C9D840(&pArg1->nB0);
    sub_0000000142C9D7E0(&pArg1->n90);
    sub_0000000142C9D840(&pArg1->n70);
    sub_0000000142C9D800(&pArg1->n50);
    sub_0000000142C9D780(&pArg1->n30);
    sub_0000000142C9DD60(&pArg1->n08);
}
