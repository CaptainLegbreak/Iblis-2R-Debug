// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall RegOpenKeyExA(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall RegCloseKey(void*);

extern char g_00000001494053F8[];   // 0x00000001494053F8

// 0x0000000145353DB0
int sub_0000000145353DB0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        void* pLocal3;
        int nLocal2 = RegOpenKeyExA((void*)0xFFFFFFFF80000002ULL, (void*)((long long*)g_00000001494053F8)[nLocal1], 0, 1, &pLocal3);
        RegCloseKey(pLocal3);
        if (!nLocal2)
        {
            break;
        }
    }
    return nLocal1 + 1;
}
