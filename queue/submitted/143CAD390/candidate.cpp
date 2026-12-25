// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CAD390;
struct Object_143CAD390
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x117];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x37];
    unsigned char n150;                     // 0x150
    char _unk0x151[0xA827];
    unsigned char nA978;                    // 0xA978
    char _unk0xA979[0x12F];
    unsigned char nAAA8;                    // 0xAAA8
    char _unk0xAAA9[0x1F];
    unsigned char nAAC8;                    // 0xAAC8
    char _unk0xAAC9[0x1F];
    unsigned char nAAE8;                    // 0xAAE8
    char _unk0xAAE9[0xB07];
    unsigned char nB5F0;                    // 0xB5F0
    char _unk0xB5F1[0x2E57];
    unsigned char nE448;                    // 0xE448
    char _unk0xE449[0x4F7];
    unsigned char nE940;                    // 0xE940
    char _unk0xE941[0x157];
    unsigned char nEA98;                    // 0xEA98
    char _unk0xEA99[0x57];
    unsigned char nEAF0;                    // 0xEAF0
    char _unk0xEAF1[0x57];
    unsigned char nEB48;                    // 0xEB48
    char _unk0xEB49[0x2F];
    unsigned char nEB78;                    // 0xEB78
};

float sub_0000000140386330(void*);   // 0x0000000140386330
void sub_0000000140386370(void*);   // 0x0000000140386370
float sub_00000001403FC790(void*);   // 0x00000001403FC790
void sub_000000014040E250(void*);   // 0x000000014040E250
// iblis: differs a destructor, called for a part of the object
void sub_0000000140F678C0(void*);   // 0x0000000140F678C0
float sub_0000000140F82420(void*);   // 0x0000000140F82420
void sub_00000001434DBBC0(void*);   // 0x00000001434DBBC0
float sub_0000000143CAAF70(void*);   // 0x0000000143CAAF70
void sub_0000000143CAB5F0(void*);   // 0x0000000143CAB5F0
void sub_0000000143CAB630(void*);   // 0x0000000143CAB630
void sub_0000000143CAB830(void*);   // 0x0000000143CAB830
void sub_0000000143CABD20(void*);   // 0x0000000143CABD20

// 0x0000000143CAD390
float sub_0000000143CAD390(Object_143CAD390* pArg1)
{
    sub_00000001403FC790(&pArg1->nEB78);
    sub_000000014040E250(&pArg1->nEB48);
    sub_0000000140386370(&pArg1->nEAF0);
    sub_0000000140386370(&pArg1->nEA98);
    sub_0000000143CAB830(&pArg1->nE940);
    sub_0000000140F82420(&pArg1->nE448);
    sub_0000000143CAB5F0(&pArg1->nB5F0);
    sub_0000000143CAB630(&pArg1->nAAE8);
    sub_0000000143CABD20(&pArg1->nAAC8);
    sub_00000001434DBBC0(&pArg1->nAAA8);
    sub_0000000140386330(&pArg1->nA978);
    sub_0000000140F678C0(&pArg1->n150);
    sub_0000000143CAAF70(&pArg1->n118);
    return sub_0000000140386330(&pArg1->n00);
}
