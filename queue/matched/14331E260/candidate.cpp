// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14331E260;
struct Object_14331E260
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0x8];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
    char _unk0x79[0x57];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x17];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                     // 0x130
};

extern char g_00000001481A3868[];   // 0x00000001481A3868
void* sub_0000000140345050(void*);   // 0x0000000140345050
void* sub_00000001406C28B0(void*);   // 0x00000001406C28B0
void* sub_0000000141034B10(void*);   // 0x0000000141034B10
void* sub_000000014327ECD0(void*, void*);   // 0x000000014327ECD0
void* sub_0000000143320700(void*);   // 0x0000000143320700
void* sub_0000000143320730(void*);   // 0x0000000143320730
void* sub_0000000143320BF0(void*);   // 0x0000000143320BF0
void* sub_0000000143321CA0(void*);   // 0x0000000143321CA0

// 0x000000014331E260
void* sub_000000014331E260(Object_14331E260* pArg1, void* pArg2)
{
    sub_000000014327ECD0(pArg1, pArg2);
    pArg1->p00 = g_00000001481A3868;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    sub_0000000143321CA0(&pArg1->n40);
    pArg1->p68 = pArg2;
    pArg1->p70 = nullptr;
    sub_0000000143320BF0(&pArg1->n78);
    sub_0000000140345050(&pArg1->nD0);
    sub_00000001406C28B0(&pArg1->nE8);
    sub_0000000141034B10(&pArg1->n100);
    sub_0000000143320700(&pArg1->n118);
    sub_0000000143320730(&pArg1->n130);
    return pArg1;
}
