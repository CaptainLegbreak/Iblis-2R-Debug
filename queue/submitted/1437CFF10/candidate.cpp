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
    void* subKey = (void*)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\AeDebug";
    void* value = (void*)L"Debugger";
    int size = 520;
    Object_1437CFF10 debuggerCmd;
    int result = RegGetValueW((void*)-2147483646, subKey, value, 2, nullptr, &debuggerCmd, &size);
    if (result != 0)
        return false;
    int argc = 0;
    Object_1437CFF10** argv = (Object_1437CFF10**)CommandLineToArgvW(&debuggerCmd, &argc);
    Object_1437CFF10* debuggerPath = argc > 0 ? argv[0] : &debuggerCmd;
    int attributes = GetFileAttributesW(debuggerPath);
    LocalFree(argv);
    return attributes != -1 && !(attributes & 0x10);
}
