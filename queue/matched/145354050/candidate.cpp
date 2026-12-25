// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149CF9DA8[];   // 0x0000000149CF9DA8
extern "C" __declspec(dllimport) int RegOpenKeyExA(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int RegQueryValueExA(void*, void*, int, int, void*, void*);

// 0x0000000145354050
int sub_0000000145354050(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = nArg2;
    void* pLocal3;
    if (!RegOpenKeyExA((void*)-2147483646, (void*)"SYSTEM\\CurrentControlSet\\Control\\TimeZoneInformation\\", 0, 1, &pLocal3))
        nLocal1 = RegQueryValueExA(pLocal3, g_0000000149CF9DA8, 0, 0, pArg1, &nLocal2);
    return nLocal1;
}
