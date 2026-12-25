// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CE6B0;
struct Object_1432CE6B0_1;
struct Object_1432CE6B0_1
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};
struct Object_1432CE6B0
{
    void* p00;                              // 0x00
    char _unk0x08[0xE0];
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
    void* p108;                             // 0x108
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
    char _unk0x119[0xF];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x7];
    void* p130;                             // 0x130
    unsigned char n138;                     // 0x138
};

extern char g_0000000148198258[];   // 0x0000000148198258
void sub_00000001432D7360(void*);   // 0x00000001432D7360
void* sub_00000001432D8AE0(void*);   // 0x00000001432D8AE0
void* sub_00000001432D8DC0(void*);   // 0x00000001432D8DC0
void* sub_00000001432D8E00(void*);   // 0x00000001432D8E00
void* sub_00000001432D8E20(void*);   // 0x00000001432D8E20
void* sub_00000001433B6090(void*, void*);   // 0x00000001433B6090

// 0x00000001432CE6B0
void* sub_00000001432CE6B0(Object_1432CE6B0* pArg1, Object_1432CE6B0_1* pArg2)
{
    sub_00000001432D8E20(pArg1);
    pArg1->p00 = g_0000000148198258;
    pArg1->pE8 = nullptr;
    pArg1->pF0 = nullptr;
    pArg1->pF8 = nullptr;
    pArg1->p100 = nullptr;
    pArg1->p108 = nullptr;
    sub_00000001432D8E00(&pArg1->n110);
    sub_00000001433B6090(&pArg1->n118, &pArg2->n2A8);
    sub_00000001432D8DC0(&pArg1->n128);
    pArg1->p130 = nullptr;
    sub_00000001432D8AE0(&pArg1->n138);
    if (0)
        sub_00000001432D7360(&pArg2);
    return pArg1;
}
