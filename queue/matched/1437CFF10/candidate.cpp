// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437CFF10;
struct Object_1437CFF10
{
    char _unk0x00[0x210];
};

extern "C" __declspec(dllimport) void* CommandLineToArgvW(void*, void*);
extern "C" __declspec(dllimport) int GetFileAttributesW(void*);
extern "C" __declspec(dllimport) void LocalFree(void*);
extern "C" __declspec(dllimport) int RegGetValueW(void*, void*, void*, int, void*, void*, void*);

// 0x00000001437CFF10
bool sub_00000001437CFF10()
{
    void* pLocal1 = (void*)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AeDebug";
    void* pLocal2 = (void*)L"Debugger";
    int nLocal3 = 520;
    Object_1437CFF10 tLocal4;
    int nLocal5 = RegGetValueW((void*)-2147483646, pLocal1, pLocal2, 2, nullptr, &tLocal4, &nLocal3);
    if (nLocal5 != 0)
        return false;
    int nLocal6 = 0;
    Object_1437CFF10** pLocal7 = (Object_1437CFF10**)CommandLineToArgvW(&tLocal4, &nLocal6);
    Object_1437CFF10* pLocal8 = nLocal6 > 0 ? pLocal7[0] : &tLocal4;
    int nLocal9 = GetFileAttributesW(pLocal8);
    LocalFree(pLocal7);
    return nLocal9 != -1 && !(nLocal9 & 0x10);
}
