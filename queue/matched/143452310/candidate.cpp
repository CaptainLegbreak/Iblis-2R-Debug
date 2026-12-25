// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_141138940
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x1F];
    void* p68;                              // 0x68
};

extern char g_00000001481E4880[];   // 0x00000001481E4880
void sub_00000001433D7CB0(Unk_141138940*);   // 0x00000001433D7CB0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143452310
void sub_0000000143452310(Unk_141138940* pArg1)
{
    pArg1->p00 = g_00000001481E4880;
    if (pArg1->p68 && (void*)pArg1->p68 != (void*)(&pArg1->n48))
        sub_000000014533DB30(pArg1->p68);
    sub_00000001433DA3A0(&pArg1->n08);
    sub_00000001433D7CB0(pArg1);
}
