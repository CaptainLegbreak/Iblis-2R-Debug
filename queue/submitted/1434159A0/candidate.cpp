// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1434159A0)(void*, int, int);
struct Object_1434159A0;
struct Object_1434159A0
{
    char _unk0x00[0x8];
    Fn_1434159A0 p08;                       // 0x08
};

extern Object_1434159A0 g_00000001481D5940[];   // 0x00000001481D5940

// 0x00000001434159A0
unsigned char sub_00000001434159A0(int nArg1, int nArg2)
{
    if (nArg2 < 0 || nArg2 >= 61)
        return 0;
    else
    {
        Object_1434159A0* pLocal1 = &g_00000001481D5940[nArg2];
        return pLocal1->p08(pLocal1, nArg1, nArg2);
    }
}
