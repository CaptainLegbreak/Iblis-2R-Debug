// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1CFF0;
struct Object_141A1CFF0
{
    void* p00;                              // 0x00
    char _unk0x08[0xE0];
    void* pE8;                              // 0xE8
    char _unk0xF0[0x8];
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
};

extern char g_000000014602AAA0[];   // 0x000000014602AAA0
void* sub_0000000141A1BB20(void*, void*, void*, void*);   // 0x0000000141A1BB20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141A1CFF0
void* sub_0000000141A1CFF0(Object_141A1CFF0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000141A1BB20(pArg1, pArg2, pArg3, pArg4);
    pArg1->p00 = g_000000014602AAA0;
    pArg1->pE8 = nullptr;
    pArg1->pF8 = nullptr;
    pArg1->p100 = nullptr;
    return pArg1;
}
