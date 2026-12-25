// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DAA7A0;
struct Object_140DAA7A0_1;
struct Object_140DAA7A0
{
    char _unk0x00[0x1AAA8];
    void* p1AAA8;                       // 0x1AAA8
};
struct Object_140DAA7A0_1
{
    void* p00;                          // 0x00
};

extern char g_0000000149EAA370[];   // 0x0000000149EAA370
void sub_0000000140DAF690(void*, void*);   // 0x0000000140DAF690

// 0x0000000140DAA7A0
void GAME_FreeDebugData(Object_140DAA7A0* pArg1)
{
    Object_140DAA7A0_1* pLocal1 = (Object_140DAA7A0_1*)(&pArg1->p1AAA8);
    sub_0000000140DAF690(g_0000000149EAA370, pLocal1->p00);
    pArg1->p1AAA8 = 0;
}
