// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1405F8090)(int, int, int);

extern int g_0000000149E815C4;   // 0x0000000149E815C4
extern int g_0000000149E815D8;   // 0x0000000149E815D8
extern Fn_1405F8090 g_0000000149E81650;   // 0x0000000149E81650
extern void* g_0000000149E81658;   // 0x0000000149E81658

// 0x00000001405F8090
void sub_00000001405F8090()
{
    if (g_0000000149E815D8 == 1)
    {
        g_0000000149E815D8 = 0;
        g_0000000149E81658 = nullptr;
        if (g_0000000149E81650)
        {
            g_0000000149E81650(g_0000000149E815C4, 1, 1);
            g_0000000149E81650 = nullptr;
        }
    }
}
