// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

extern int g_0000000149D5B948;   // 0x0000000149D5B948
extern int g_0000000149D5B94C;   // 0x0000000149D5B94C
extern int g_0000000149D5B954;   // 0x0000000149D5B954
extern int g_0000000149D5B968;   // 0x0000000149D5B968
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_0000000140491050(void*, int, int);   // 0x0000000140491050
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140493A80
void sub_0000000140493A80(int nArg1)
{
    UNIT* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        D2SeedStrc* pLocal2 = UNITS_GetSeed(pLocal1);
        g_0000000149D5B954 = sub_0000000140491050(pLocal2, 125, 375);
        g_0000000149D5B968 = sub_0000000140491050(pLocal2, 500, 0x5DC);
        g_0000000149D5B948 = sub_0000000140491050(pLocal2, 92, 71);
        g_0000000149D5B94C = g_0000000149D5B948;
        return;
    }
    DebugTrace((char const*)"Env problem with latency at line %d of file %s", 416, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Env.cpp");
    g_0000000149D5B954 = 312;
    g_0000000149D5B968 = 0x4E2;
    g_0000000149D5B948 = 127;
    g_0000000149D5B94C = g_0000000149D5B948;
}
