// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_141138940
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

extern char g_00000001481D9380[];   // 0x00000001481D9380
void sub_00000001433D7CB0(Unk_141138940*);   // 0x00000001433D7CB0
void sub_0000000143427E00(void*);   // 0x0000000143427E00
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143427350
void sub_0000000143427350(Unk_141138940* pArg1)
{
    pArg1->p00 = g_00000001481D9380;
    sub_0000000143427E00(pArg1);
    sub_000000014533DB30(pArg1->p10);
    pArg1->p10 = nullptr;
    sub_00000001433D7CB0(pArg1);
}
