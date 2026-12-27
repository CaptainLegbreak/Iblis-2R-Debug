// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143726710;
struct Object_143726900;
struct Object_143726900
{
    void* p00;                          // 0x00
};

extern char g_000000014B086590[];   // 0x000000014B086590
namespace OsHotkeySet {
unsigned char CheckHotkey(Object_143726710*, int, int, int*, int*);   // 0x0000000143726710
}
void* sub_0000000143727470(void*, void*);   // 0x0000000143727470
void* sub_0000000143729B90(void*);   // 0x0000000143729B90

// 0x0000000143726900
bool sub_0000000143726900(int nArg1, int nArg2, void* pArg3, void* pArg4)
{
    unsigned long long nLocal1 = (unsigned long long)sub_0000000143729B90(g_000000014B086590);
    void* pLocal2;
    while ((pLocal2 = (void*)nLocal1, --nLocal1, pLocal2 > (void*)0))
    {
        void* pLocal3 = ((Object_143726900*)sub_0000000143727470(g_000000014B086590, (void*)nLocal1))->p00;
        if (OsHotkeySet::CheckHotkey((Object_143726710*)pLocal3, nArg1, nArg2, (int*)pArg3, (int*)pArg4))
        {
            return true;
        }
    }
    return false;
}
