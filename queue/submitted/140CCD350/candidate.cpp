// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140CCD350;
struct Object_140CCD350
{
    char _unk0x00[0x100];
};

extern int g_0000000149E9F2B8;   // 0x0000000149E9F2B8
int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
int sub_0000000140BE5800(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5800
void sub_0000000140CCBAE0(D2GameStrc*, char const*, int);   // 0x0000000140CCBAE0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140CCD350
int sub_0000000140CCD350(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_0000000140BE5800(pArg1, pArg2, nullptr, 3, nArg3, nArg4, 0, 0);
    if (nLocal1 == 0)
        nLocal1 = 4;
    if (g_0000000149E9F2B8 != 0)
    {
        Object_140CCD350 tLocal2;
        sub_00000001404D12A0(&tLocal2, (void*)256, (void*)"move then do");
        if (g_0000000149E9F2B8 < 3)
            sub_0000000140CCBAE0(pArg1, (char const*)(&tLocal2), 4);
        else
            DebugTrace((char const*)"%s", &tLocal2);
    }
    return nLocal1;
}
