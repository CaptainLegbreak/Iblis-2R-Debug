// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F4620;
struct Object_1436F4620
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};

extern unsigned char g_000000014B085C82;   // 0x000000014B085C82
extern unsigned char g_000000014B085C83;   // 0x000000014B085C83
extern void* g_000000014B085C88;   // 0x000000014B085C88
extern "C" __declspec(dllimport) int CallNextHookEx(void*, int, void*, void*);
extern "C" __declspec(dllimport) unsigned short GetAsyncKeyState(int);

// 0x00000001436F4620
int sub_00000001436F4620(int nArg1, void* pArg2, Object_1436F4620* pArg3)
{
    Object_1436F4620* pLocal1 = pArg3;
    if (nArg1 == 0)
    {
        int nLocal2 = (short)GetAsyncKeyState(17);
        if ((g_000000014B085C82 || g_000000014B085C83) && (pLocal1->n00 == 91 || pLocal1->n00 == 92))
            return 1;
        if (g_000000014B085C82)
        {
            if (pLocal1->n00 == 27 && nLocal2 != 0)
                return 1;
            if (pLocal1->n00 == 9 && pLocal1->n08 & 0x20)
                return 1;
            if (pLocal1->n00 == 27 && pLocal1->n08 & 0x20)
                return 1;
        }
    }
    return CallNextHookEx(g_000000014B085C88, nArg1, pArg2, pArg3);
}
