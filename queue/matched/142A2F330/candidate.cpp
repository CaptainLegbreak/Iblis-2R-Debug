// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A2F330;
struct Object_142A2F330
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

extern char g_000000014601B460[];   // 0x000000014601B460
void sub_0000000141A0DE10(void*);   // 0x0000000141A0DE10
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A2F330
void sub_0000000142A2F330(Object_142A2F330* pArg1)
{
    pArg1->p00 = g_000000014601B460;
    if (pArg1->p10)
    {
        sub_0000000141A0DE10(pArg1->p10);
        pArg1->p10 = nullptr;
    }
}
