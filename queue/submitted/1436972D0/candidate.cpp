// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getsockopt(void*, int, int, void*, void*);
extern "C" __declspec(dllimport) void __stdcall setsockopt(void*, int, int, void*, int);

extern int g_000000014B07C05C;   // 0x000000014B07C05C
bool sub_00000001436D3C10(int, int, int, int);   // 0x00000001436D3C10

// 0x00000001436972D0
void sub_00000001436972D0(void* pArg1)
{
    int nLocal1 = 0x4020;
    int nLocal2 = 0;
    int nLocal3 = 4;
    if (!g_000000014B07C05C)
    {
        if (sub_00000001436D3C10(6, 0, 2, 3))
        {
            g_000000014B07C05C = 2;
        }
        else
        {
            g_000000014B07C05C = 1;
        }
    }
    if (g_000000014B07C05C == 2)
    {
        return;
    }
    if (!getsockopt(pArg1, 0xFFFF, 0x1001, &nLocal2, &nLocal3) && nLocal2 > nLocal1)
    {
        return;
    }
    setsockopt(pArg1, 0xFFFF, 0x1001, &nLocal1, 4);
}
