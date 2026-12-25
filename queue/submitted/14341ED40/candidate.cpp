// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_141138940
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
};

extern char g_00000001481D84B8[];   // 0x00000001481D84B8
void sub_00000001433D7CB0(Unk_141138940*);   // 0x00000001433D7CB0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_00000001434209E0(void*);   // 0x00000001434209E0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014341ED40
void sub_000000014341ED40(Unk_141138940* pArg1)
{
    pArg1->p00 = g_00000001481D84B8;
    sub_00000001434209E0(pArg1);
    sub_00000001433DA3A0(&pArg1->n28);
    sub_00000001433D7CB0(pArg1);
}
