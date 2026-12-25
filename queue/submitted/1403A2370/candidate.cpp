// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1403A2370)(void*);
struct Object_1403A2370;
struct Object_1403A2370
{
    char _unk0x00[0x158];
    Object_1403A2370* p158;                 // 0x158
};

// 0x00000001403A2370
void sub_00000001403A2370(Object_1403A2370** pArg1, Fn_1403A2370 pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 128; ++nLocal1)
    {
        Object_1403A2370* pLocal2 = pArg1[nLocal1];
        while (pLocal2)
        {
            Object_1403A2370* pLocal3 = pLocal2->p158;
            pArg2(pLocal2);
            pLocal2 = pLocal3;
        }
    }
}
