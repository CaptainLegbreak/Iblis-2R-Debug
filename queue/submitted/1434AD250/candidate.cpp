// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434AD250;
struct Object_1434AD250
{
    void* p00;                              // 0x00
    char _unk0x08[0x48];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x3F];
    unsigned char nD0;                      // 0xD0
};

extern char g_00000001481F5FB8[];   // 0x00000001481F5FB8
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_00000001434760F0(void*);   // 0x00000001434760F0

// 0x00000001434AD250
void sub_00000001434AD250(Object_1434AD250* pArg1)
{
    pArg1->p00 = g_00000001481F5FB8;
    sub_00000001433DA3A0(&pArg1->nD0);
    sub_00000001433DA3A0(&pArg1->n90);
    sub_00000001433DA3A0(&pArg1->n50);
    sub_00000001434760F0(pArg1);
}
