// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143928160;
struct Object_143928160
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_000000014834A658[];   // 0x000000014834A658
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001439282A0(void*, int);   // 0x00000001439282A0
void* sub_0000000143928B40(void*);   // 0x0000000143928B40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143928160
void* sub_0000000143928160(Object_143928160* pArg1, int nArg2)
{
    pArg1->p00 = g_000000014834A658;
    void* pLocal1 = operator new(248);
    pArg1->p08 = pLocal1 ? sub_0000000143928B40(pLocal1) : nullptr;
    sub_00000001439282A0(pArg1, nArg2);
    return pArg1;
}
