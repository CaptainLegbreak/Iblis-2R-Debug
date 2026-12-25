// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145195DF0;
struct Object_145195DF0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void operator delete(void*, unsigned long long);   // 0x00000001437D55F0
void* sub_0000000145197B30(void*, int);   // 0x0000000145197B30

// 0x0000000145195DF0
void sub_0000000145195DF0(void* pArg1, Object_145195DF0* pArg2)
{
    if (pArg2->p18)
    {
        void* pLocal1 = pArg2->p18;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = sub_0000000145197B30(pLocal1, 1);
        else
            pLocal2 = nullptr;
    }
    Object_145195DF0* pLocal3 = pArg2;
    operator delete(pLocal3, 32);
}
