// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DEE410;
struct Object_140DEE410_1;
struct Object_140DEE410
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    void* p170;                         // 0x170
};
struct Object_140DEE410_1
{
    void* p00;                          // 0x00
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void sub_0000000140DF1E00(void*, void*);   // 0x0000000140DF1E00

// 0x0000000140DEE410
void D2GAME_SUNITMSG_FreeUnitMessages(Object_140DEE410* pArg1)
{
    if (!pArg1->p168)
    {
        return;
    }
    Object_140DEE410_1* pLocal1 = (Object_140DEE410_1*)pArg1->p168;
    while (pLocal1)
    {
        void* pLocal2 = pLocal1;
        pLocal1 = (Object_140DEE410_1*)pLocal1->p00;
        sub_0000000140DF1E00(g_0000000149EAA440, pLocal2);
    }
    pArg1->p170 = 0;
    pArg1->p168 = 0;
}
