// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143549190;
struct Object_143549190
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    char _unk0x4A[0x6];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    void* pA8;                              // 0xA8
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x17];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x17];
    int n148;                               // 0x148
    int n14C;                               // 0x14C
    unsigned char n150;                     // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x17];
    int n180;                               // 0x180
    char _unk0x184[0x4];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x17];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x17];
    int n1B8;                               // 0x1B8
    unsigned char n1BC;                     // 0x1BC
    char _unk0x1BD[0x3];
    unsigned char n1C0;                     // 0x1C0
};

extern char g_000000014822C760[];   // 0x000000014822C760
extern char g_000000014822C7A0[];   // 0x000000014822C7A0
void* GetAllocator();   // 0x0000000143537290
void* sub_00000001435415B0(void*, void*);   // 0x00000001435415B0
void* sub_0000000143549190(Object_143549190*, void*, void*, void*, void*);   // 0x0000000143549190
void* sub_0000000143560780(void*, void*);   // 0x0000000143560780
void* sub_0000000143591850(void*);   // 0x0000000143591850
void* sub_00000001435C2FF0(void*, void*, int, int);   // 0x00000001435C2FF0
void* sub_00000001435C3290(void*, void*);   // 0x00000001435C3290
void* sub_00000001435C3350(void*, void*);   // 0x00000001435C3350
void* sub_00000001435C3410(void*, void*);   // 0x00000001435C3410
void* sub_00000001435C3530(void*, void*);   // 0x00000001435C3530
void* sub_00000001435C3670(void*, void*);   // 0x00000001435C3670
void* sub_00000001435C3730(void*, void*);   // 0x00000001435C3730
void* sub_00000001435C3910(void*, void*);   // 0x00000001435C3910
void* sub_00000001435C39D0(void*, void*);   // 0x00000001435C39D0
void* sub_00000001435C3A10(void*, void*);   // 0x00000001435C3A10

// 0x00000001435B5310
void* sub_00000001435B5310(Object_143549190* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143549190(pArg1, pArg2, pArg3, pArg4, pArg5);
    sub_0000000143591850(&pArg1->p40);
    pArg1->p00 = g_000000014822C760;
    pArg1->p40 = g_000000014822C7A0;
    pArg1->n48 = 0;
    pArg1->n49 = 0;
    sub_00000001435415B0(&pArg1->n50, GetAllocator());
    pArg1->n68 = 16;
    sub_00000001435C39D0(&pArg1->n70, GetAllocator());
    pArg1->p88 = (void*)0x80000000;
    pArg1->p90 = nullptr;
    pArg1->p98 = nullptr;
    pArg1->pA0 = nullptr;
    pArg1->pA8 = nullptr;
    pArg1->nB0 = 0;
    sub_00000001435C3730(&pArg1->nB8, GetAllocator());
    sub_00000001435C3670(&pArg1->nD0, GetAllocator());
    sub_00000001435C3530(&pArg1->nE8, GetAllocator());
    sub_00000001435C3350(&pArg1->n100, GetAllocator());
    sub_00000001435C3290(&pArg1->n118, GetAllocator());
    sub_00000001435C3410(&pArg1->n130, GetAllocator());
    pArg1->n148 = 0;
    pArg1->n14C = 0;
    sub_00000001435C3A10(&pArg1->n150, GetAllocator());
    sub_0000000143560780(&pArg1->n168, GetAllocator());
    pArg1->n180 = 0;
    sub_00000001435C3530(&pArg1->n188, GetAllocator());
    sub_00000001435C3910(&pArg1->n1A0, GetAllocator());
    pArg1->n1B8 = 0;
    pArg1->n1BC = 0;
    sub_00000001435C2FF0(&pArg1->n1C0, GetAllocator(), 16, 1);
    return pArg1;
}
