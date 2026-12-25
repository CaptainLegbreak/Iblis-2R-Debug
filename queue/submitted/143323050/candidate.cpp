// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143323050;
struct Object_143323050
{
    void* p00;                              // 0x00
    char _unk0x08[0xC0];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x27];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x27];
    unsigned char n140;                     // 0x140
    char _unk0x141[0x1F];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x77];
    unsigned char n1D8;                     // 0x1D8
};

extern char g_00000001481A1B28[];   // 0x00000001481A1B28
void sub_0000000143280160(void*);   // 0x0000000143280160
void sub_00000001432CAF50(void*);   // 0x00000001432CAF50
void sub_0000000143322780(void*);   // 0x0000000143322780
void sub_00000001433227A0(void*);   // 0x00000001433227A0
void sub_00000001433227C0(void*);   // 0x00000001433227C0
void sub_0000000143323120(void*);   // 0x0000000143323120
void sub_0000000143323170(void*);   // 0x0000000143323170
void sub_00000001433B7DA0(void*);   // 0x00000001433B7DA0

// 0x0000000143323050
void sub_0000000143323050(Object_143323050* pArg1)
{
    pArg1->p00 = g_00000001481A1B28;
    sub_00000001433B7DA0(pArg1);
    sub_00000001432CAF50(&pArg1->n1D8);
    sub_0000000143323120(&pArg1->n160);
    sub_0000000143323170(&pArg1->n140);
    sub_0000000143322780(&pArg1->n118);
    sub_00000001433227C0(&pArg1->nF0);
    sub_00000001433227A0(&pArg1->nC8);
    sub_0000000143280160(pArg1);
}
