// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102D080;
struct Object_14102D080
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x17];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x17];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x17];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x17];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x1F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x1F];
    unsigned char n138;                     // 0x138
};

void sub_00000001403E41F0(void*);   // 0x00000001403E41F0
void sub_000000014103A010(void*);   // 0x000000014103A010
void sub_000000014103A070(void*);   // 0x000000014103A070
void sub_000000014103A0D0(void*);   // 0x000000014103A0D0
void sub_000000014103A130(void*);   // 0x000000014103A130
void sub_000000014103A190(void*);   // 0x000000014103A190
void sub_000000014103A1F0(void*);   // 0x000000014103A1F0
void sub_000000014103A2B0(void*);   // 0x000000014103A2B0
void sub_000000014103A2E0(void*);   // 0x000000014103A2E0
void sub_000000014103A310(void*);   // 0x000000014103A310

// 0x000000014102D080
void sub_000000014102D080(Object_14102D080* pArg1)
{
    sub_000000014103A070(&pArg1->n00);
    sub_000000014103A070(&pArg1->n18);
    sub_000000014103A0D0(&pArg1->n30);
    sub_000000014103A010(&pArg1->n48);
    sub_000000014103A1F0(&pArg1->n60);
    sub_000000014103A1F0(&pArg1->n78);
    sub_000000014103A130(&pArg1->n90);
    sub_000000014103A190(&pArg1->nA8);
    sub_000000014103A310(&pArg1->n138);
    sub_00000001403E41F0(&pArg1->nC0);
    sub_000000014103A2E0(&pArg1->nD8);
    sub_000000014103A2B0(&pArg1->nF8);
    sub_000000014103A2B0(&pArg1->n118);
}
