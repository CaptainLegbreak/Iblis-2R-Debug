// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void sub_000000014299C340(void*);   // 0x000000014299C340
void* sub_000000014299FC30(void*, void*);   // 0x000000014299FC30
bool sub_000000014299FD70(void*);   // 0x000000014299FD70
void* sub_000000014299FDB0(void*);   // 0x000000014299FDB0
void* sub_000000014299FE50(void*, void*, void*, void*);   // 0x000000014299FE50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014299FED0
void* sub_000000014299FED0(void* pArg1, void* pArg2, long long* pArg3, int nArg4)
{
    (void)(pArg1 && pArg2 || (_wassert((wchar_t const*)L"filename && mode", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x5D2), 0));
    if (pArg3)
        *pArg3 = 0;
    void* pLocal1 = sub_000000014299FC30(pArg1, pArg2);
    if (!pLocal1)
        return nullptr;
    long long nLocal2 = (long long)sub_000000014299FDB0(pLocal1);
    if (nLocal2 == -1)
    {
        sub_000000014299FD70(pLocal1);
        return nullptr;
    }
    long long nLocal3 = (long long)sub_000000014299C2E0((void*)(nLocal2 + (long long)nArg4));
    if (nLocal3 == 0)
    {
        sub_000000014299FD70(pLocal1);
        return nullptr;
    }
    if ((long long)sub_000000014299FE50((void*)nLocal3, (void*)1, (void*)nLocal2, pLocal1) != nLocal2)
    {
        sub_000000014299FD70(pLocal1);
        sub_000000014299C340((void*)nLocal3);
        return nullptr;
    }
    if (nArg4 > 0)
        memset((void*)(nLocal3 + nLocal2), 0, nArg4);
    sub_000000014299FD70(pLocal1);
    if (pArg3)
        *pArg3 = nLocal2;
    return (void*)nLocal3;
}
