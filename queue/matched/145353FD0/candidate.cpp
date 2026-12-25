// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000145353E30(void*, void*);   // 0x0000000145353E30
extern "C" __declspec(dllimport) void RegCloseKey(void*);
extern "C" __declspec(dllimport) int RegQueryValueExA(void*, void*, int, int, void*, void*);

// 0x0000000145353FD0
int sub_0000000145353FD0(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = nArg3;
    void* pLocal2;
    int nLocal3 = sub_0000000145353E30(&pLocal2, pArg1);
    if (nLocal3 == 0)
        nLocal3 = RegQueryValueExA(pLocal2, (void*)"Std", 0, 0, pArg2, &nLocal1);
    RegCloseKey(pLocal2);
    return nLocal3;
}
