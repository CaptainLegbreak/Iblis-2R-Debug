// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367F1A0;
struct Object_14367F1A0_1;
struct Object_14367F1A0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
};
struct Object_14367F1A0
{
    char _unk0x00[0x98];
    Object_14367F1A0_1* p98;                // 0x98
};

extern char g_0000000148247C10[];   // 0x0000000148247C10
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0

// 0x000000014367F1A0
int sub_000000014367F1A0(Object_14367F1A0* pArg1, void* pArg2)
{
    int nLocal1 = 43;
    if (!pArg1)
        return nLocal1;
    pArg1->p98 = nullptr;
    if (!pArg2)
        return 0;
    for (Object_14367F1A0_1* pLocal2 = (Object_14367F1A0_1*)g_0000000148247C10; pLocal2->p00; ++pLocal2)
    {
        if (sub_000000014369FAA0(pArg2, pLocal2->p00))
        {
            pArg1->p98 = pLocal2;
            nLocal1 = 0;
        }
    }
    return nLocal1;
}
