// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A1D070;
struct Object_141A1D070
{
    void* p00;                              // 0x00
    char _unk0x08[0xF0];
    void* pF8;                              // 0xF8
    void* p100;                             // 0x100
};

extern char g_000000014602AAA0[];   // 0x000000014602AAA0
void sub_0000000141A1A410(void*);   // 0x0000000141A1A410
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141A35510(void*, int);   // 0x0000000141A35510
void* sub_0000000141A357E0(void*, int);   // 0x0000000141A357E0

// 0x0000000141A1D070
void sub_0000000141A1D070(Object_141A1D070* pArg1)
{
    pArg1->p00 = g_000000014602AAA0;
    void* pLocal1 = pArg1->pF8;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_0000000141A35510(pLocal1, 1);
    else
        pLocal2 = nullptr;
    void* pLocal3 = pArg1->p100;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = sub_0000000141A357E0(pLocal3, 1);
    else
        pLocal4 = nullptr;
    sub_0000000141A1A410(pArg1);
}
