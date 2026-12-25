// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall SetServiceStatus(void*, void*);

extern int g_0000000149944B40;   // 0x0000000149944B40
extern char g_0000000149944B48[];   // 0x0000000149944B48
extern int g_0000000149944B4C;   // 0x0000000149944B4C
extern void* g_0000000149D2B528;   // 0x0000000149D2B528

// 0x0000000140340280
void sub_0000000140340280(int nArg1)
{
    switch (nArg1)
    {
    case 1:
    case 5:
        g_0000000149944B4C = 3;
        SetServiceStatus(g_0000000149D2B528, g_0000000149944B48);
        g_0000000149944B40 = 1;
        break;
    case 4:
        SetServiceStatus(g_0000000149D2B528, g_0000000149944B48);
    }
}
