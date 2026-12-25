// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B02760;
struct Object_144B02760
{
    char _unk0x00[0x40];
};

void* sub_0000000144B04AC0(void*);   // 0x0000000144B04AC0
void* sub_0000000144B04B80(void*);   // 0x0000000144B04B80
int sub_0000000144B2DBD0(void*, void*);   // 0x0000000144B2DBD0
extern "C" __declspec(dllimport) void RegCloseKey(void*);
extern "C" __declspec(dllimport) int RegOpenKeyExW(void*, void*, int, int, void*);
extern "C" __declspec(dllimport) int RegQueryValueExW(void*, void*, int, void*, void*, void*);

// 0x0000000144B02760
bool sub_0000000144B02760(int* pArg1)
{
    void* pLocal1 = nullptr;
    if (RegOpenKeyExW((void*)-2147483647, (void*)L"Software\\Blizzard Entertainment\\Battle.net\\Identity", 0, 1, &pLocal1))
        return false;
    unsigned int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = RegQueryValueExW(pLocal1, (void*)L"Identity", 0, &nLocal3, nullptr, &nLocal2);
    if (nLocal4 != 0 || nLocal3 != 3)
    {
        RegCloseKey(pLocal1);
        return false;
    }
    Object_144B02760 tLocal5;
    if ((unsigned long long)nLocal2 != (unsigned long long)sub_0000000144B04B80(&tLocal5))
        return false;
    nLocal4 = RegQueryValueExW(pLocal1, (void*)L"Identity", 0, &nLocal3, sub_0000000144B04AC0(&tLocal5), &nLocal2);
    RegCloseKey(pLocal1);
    pLocal1 = nullptr;
    if (nLocal4 != 0 || nLocal3 != 3)
        return false;
    *pArg1 = sub_0000000144B2DBD0(sub_0000000144B04AC0(&tLocal5), sub_0000000144B04B80(&tLocal5));
    return true;
}
