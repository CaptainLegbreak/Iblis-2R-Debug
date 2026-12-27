// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1437E8CD0)(void*, void*, void*, void*);
struct Object_1437E8CD0;
struct Object_1437E8CD0_1;
struct Object_1437E8CD0_1
{
    char _unk0x00[0x110];
};
struct Object_1437E8CD0
{
    char _unk0x00[0x210];
};

void sub_00000001437ED830(void*, void*);   // 0x00000001437ED830
extern "C" __declspec(dllimport) int GetUserNameW(void*, void*);
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x00000001437E8CD0
void sub_00000001437E8CD0(Fn_1437E8CD0 logLineProc, void* logLineProcParam)
{
    int size = 257;
    Object_1437E8CD0 wname;
    bool success = GetUserNameW(&wname, &size) != 0;
    Object_1437E8CD0_1 name;
    if (success)
        success = WideCharToMultiByte(0xFDE9, 0, &wname, -1, &name, 257, nullptr, nullptr) != 0;
    if (!success)
        sub_00000001437ED830(&name, (void*)"<unknown>");
    logLineProc(logLineProcParam, (void*)"%-10s%s", (void*)"User:", &name);
}
