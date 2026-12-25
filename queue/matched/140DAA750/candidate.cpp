// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DAA750;
struct Object_140DAA750
{
    char _unk0x00[0x1AAA8];
    unsigned char n1AAA8;                   // 0x1AAA8
};

extern char g_0000000149EAA370[];   // 0x0000000149EAA370
void GAME_FreeDebugData(void*);   // 0x0000000140DAA7A0
void* sub_0000000140DACF70(void*);   // 0x0000000140DACF70

// 0x0000000140DAA750
void sub_0000000140DAA750(Object_140DAA750* pArg1)
{
    void** pLocal1 = (void**)(&pArg1->n1AAA8);
    if (*pLocal1)
        GAME_FreeDebugData(pArg1);
    *pLocal1 = sub_0000000140DACF70(g_0000000149EAA370);
}
