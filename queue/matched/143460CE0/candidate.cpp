// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143460CE0;
struct Object_143460CE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    void* p168;                             // 0x168
};

extern char g_00000001481EE3C0[];   // 0x00000001481EE3C0
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434263F0(void*);   // 0x00000001434263F0
char sub_0000000143460CB0(int);   // 0x0000000143460CB0
void sub_0000000143463760(void*);   // 0x0000000143463760
void* sub_000000014349B3F0(void*, void*, void*);   // 0x000000014349B3F0

// 0x0000000143460CE0
void* sub_0000000143460CE0(Object_143460CE0* pArg1, void* pArg2, int* pArg3)
{
    sub_00000001434263F0(pArg1);
    pArg1->p00 = g_00000001481EE3C0;
    sub_0000000143463760(pArg1);
    void* pLocal1 = sub_00000001433D7BB0((void*)192);
    pArg1->p168 = pLocal1 ? sub_000000014349B3F0(pLocal1, pArg2, pArg3) : nullptr;
    if (sub_0000000143460CB0(*pArg3))
    {
    }
    else if (!pArg1->p168)
        *pArg3 = 7;
    return pArg1;
}
