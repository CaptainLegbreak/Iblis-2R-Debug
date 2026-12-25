// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9E960;
struct Object_142C9E960
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

extern char g_00000001479BD320[];   // 0x00000001479BD320
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0

// 0x0000000142C9E960
void sub_0000000142C9E960(Object_142C9E960* pArg1)
{
    pArg1->p00 = g_00000001479BD320;
    sub_0000000142B6E870(&pArg1->n38);
    sub_0000000142B6E870(&pArg1->n30);
    sub_0000000142B6E9B0(&pArg1->n20);
    sub_0000000142B6E9B0(&pArg1->n10);
    sub_0000000142C9FEA0(pArg1);
}
