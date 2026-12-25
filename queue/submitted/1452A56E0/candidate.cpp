// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452A56E0;
struct Object_1452A56E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x47];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                      // 0xE0
};

extern char g_00000001493BC370[];   // 0x00000001493BC370
extern char g_00000001493BC3B8[];   // 0x00000001493BC3B8
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143E147D0(void*);   // 0x0000000143E147D0
void* sub_000000014529DC90(void*);   // 0x000000014529DC90
void* sub_00000001452A9070(void*);   // 0x00000001452A9070
void* sub_00000001452A90B0(void*);   // 0x00000001452A90B0
void sub_000000014557EFB0(void*, void*);   // 0x000000014557EFB0

// 0x00000001452A56E0
void* sub_00000001452A56E0(Object_1452A56E0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000143E147D0(pArg1);
    void* pLocal1 = &pArg1->p08;
    sub_000000014557EFB0(pLocal1, pArg2);
    pArg1->p00 = g_00000001493BC370;
    pArg1->p08 = g_00000001493BC3B8;
    pArg1->p20 = pArg3;
    pArg1->p28 = pArg4;
    pArg1->p30 = pArg5;
    sub_00000001452A90B0(&pArg1->n38);
    sub_00000001452A9070(&pArg1->n70);
    InlineString16(&pArg1->nB8);
    sub_000000014529DC90(&pArg1->nE0);
    return pArg1;
}
