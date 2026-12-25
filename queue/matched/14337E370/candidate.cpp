// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337E370;
struct Object_14337E370
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x70];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x1F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x1F];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0x77];
    unsigned char n150;                     // 0x150
};

extern char g_00000001481A9810[];   // 0x00000001481A9810
extern char g_00000001481A9820[];   // 0x00000001481A9820
void sub_0000000143354600(void*);   // 0x0000000143354600
void sub_000000014337E690(void*);   // 0x000000014337E690
void sub_000000014337E840(void*);   // 0x000000014337E840
void sub_000000014337E870(void*);   // 0x000000014337E870
void sub_000000014338D4F0(void*);   // 0x000000014338D4F0

// 0x000000014337E370
void sub_000000014337E370(Object_14337E370* pArg1)
{
    pArg1->p00 = g_00000001481A9810;
    pArg1->p20 = g_00000001481A9820;
    sub_000000014338D4F0(pArg1);
    sub_000000014337E840(&pArg1->n150);
    sub_000000014337E870(&pArg1->nD8);
    sub_0000000143354600(&pArg1->nB8);
    sub_0000000143354600(&pArg1->n98);
    sub_000000014337E690(pArg1);
}
