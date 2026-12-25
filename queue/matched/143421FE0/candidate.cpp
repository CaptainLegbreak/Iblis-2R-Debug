// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Unk_141138940;
struct Unk_141138940
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
    char _unk0x31[0x9F];
    void* pD0;                              // 0xD0
};

extern char g_00000001481D8C70[];   // 0x00000001481D8C70
void sub_00000001433D7CB0(Unk_141138940*);   // 0x00000001433D7CB0
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143421FE0
void sub_0000000143421FE0(void* pArg1)
{
    ((Unk_141138940*)pArg1)->p00 = g_00000001481D8C70;
    if (((Unk_141138940*)pArg1)->pD0 != ((Unk_141138940*)pArg1)->p28)
        sub_000000014533DB30(((Unk_141138940*)pArg1)->pD0);
    ((Unk_141138940*)pArg1)->pD0 = nullptr;
    if ((void*)((Unk_141138940*)pArg1)->p28 != (void*)(&((Unk_141138940*)pArg1)->n30))
    {
        sub_000000014533DB30(((Unk_141138940*)pArg1)->p28);
        ((Unk_141138940*)pArg1)->p28 = nullptr;
    }
    sub_00000001433D7CB0((Unk_141138940*)pArg1);
}
