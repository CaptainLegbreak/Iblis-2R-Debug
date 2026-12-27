// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1437E8AC0)(void*, void*, void*, void*);
struct Object_1437E8AC0;
struct Object_1437E8AC0_1;
struct Object_1437E8AC0_1
{
    char _unk0x00[0x110];
};
struct Object_1437E8AC0
{
    char _unk0x00[0x210];
};

extern "C" __declspec(dllimport) int GetModuleFileNameW(int, void*, int);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437E8AC0
void sub_00000001437E8AC0(Fn_1437E8AC0 logLineProc, void* logLineProcParam)
{
    Object_1437E8AC0 exeFullPath;
    if (!GetModuleFileNameW(0, &exeFullPath, 260))
        return;
    Object_1437E8AC0_1 path;
    if (!WideCharToMultiByte(0xFDE9, 0, &exeFullPath, -1, &path, 260, nullptr, nullptr))
        return;
    logLineProc(logLineProcParam, (void*)"%-10s%s", (void*)"Exe:", &path);
}
