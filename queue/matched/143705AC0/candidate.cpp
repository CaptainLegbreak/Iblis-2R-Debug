// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143705AC0;
struct Object_143705AC0
{
    char _unk0x00[0x800];
};

int sub_0000000143A44FFB(void*, void*, int);   // 0x0000000143A44FFB
extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void* OpenProcess(int, int, int);
extern "C" __declspec(dllimport) void WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143705AC0
bool sub_0000000143705AC0(int nArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = OpenProcess(0x410, 0, nArg1);
    if (!pLocal1)
        return false;
    int nLocal2 = 0x400;
    Object_143705AC0 tLocal3 = {};
    int nLocal4 = sub_0000000143A44FFB(pLocal1, &tLocal3, 0x400);
    WideCharToMultiByte(0xFDE9, 0, &tLocal3, -1, pArg2, (int)pArg3, nullptr, nullptr);
    CloseHandle(pLocal1);
    return nLocal4 != 0;
}
