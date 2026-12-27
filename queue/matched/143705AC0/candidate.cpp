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
bool sub_0000000143705AC0(int pid, void* name, void* nameSize)
{
    void* procHandle = OpenProcess(0x410, 0, pid);
    if (!procHandle)
        return false;
    int c_procNameBufferCharCount = 0x400;
    Object_143705AC0 procName = {};
    int length = sub_0000000143A44FFB(procHandle, &procName, 0x400);
    WideCharToMultiByte(0xFDE9, 0, &procName, -1, name, (int)nameSize, nullptr, nullptr);
    CloseHandle(procHandle);
    return length != 0;
}
