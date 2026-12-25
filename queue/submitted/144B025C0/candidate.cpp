// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B025C0;
struct Object_144B025C0
{
    char _unk0x00[0x40];
};

void sub_0000000144B02570(void*, void*);   // 0x0000000144B02570
void* sub_0000000144B04AC0(void*);   // 0x0000000144B04AC0
void* sub_0000000144B04B80(void*);   // 0x0000000144B04B80
int sub_0000000144B2DBD0(void*, void*);   // 0x0000000144B2DBD0
extern "C" __declspec(dllimport) void RegCloseKey(void*);
extern "C" __declspec(dllimport) int RegCreateKeyExW(void*, void*, int, int, int, int, void*, void*, void*);
extern "C" __declspec(dllimport) int RegSetValueExW(void*, void*, int, int, void*, int);

// 0x0000000144B025C0
bool sub_0000000144B025C0(int* pArg1)
{
    Object_144B025C0 tLocal1;
    void* pLocal2 = sub_0000000144B04B80(&tLocal1);
    void* pLocal3 = sub_0000000144B04AC0(&tLocal1);
    sub_0000000144B02570(pLocal3, pLocal2);
    void* pLocal4 = nullptr;
    if (RegCreateKeyExW((void*)-2147483647, (void*)L"Software\\Blizzard Entertainment\\Battle.net\\Identity", 0, 0, 0, 0x20006, nullptr, &pLocal4, nullptr))
        return false;
    int nLocal5 = (int)sub_0000000144B04B80(&tLocal1);
    void* pLocal6 = sub_0000000144B04AC0(&tLocal1);
    void* pLocal7 = pLocal4;
    int nLocal8 = RegSetValueExW(pLocal7, (void*)L"Identity", 0, 3, pLocal6, nLocal5);
    void* pLocal9 = sub_0000000144B04B80(&tLocal1);
    void* pLocal10 = sub_0000000144B04AC0(&tLocal1);
    *pArg1 = sub_0000000144B2DBD0(pLocal10, pLocal9);
    RegCloseKey(pLocal4);
    return nLocal8 == 0;
}
