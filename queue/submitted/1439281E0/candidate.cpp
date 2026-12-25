// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439281E0;
struct Object_1439281E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_000000014834A658[];   // 0x000000014834A658
void* sub_000000014392A660(void*, int);   // 0x000000014392A660

// 0x00000001439281E0
void sub_00000001439281E0(Object_1439281E0* pArg1)
{
    pArg1->p00 = g_000000014834A658;
    void* pLocal1 = pArg1->p08;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = sub_000000014392A660(pLocal1, 1);
        return;
    }
    pLocal2 = nullptr;
}
