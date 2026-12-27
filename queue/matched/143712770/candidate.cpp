// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143712770;
struct Object_143712770_1;
struct Object_143712770_1
{
    char _unk0x00[0x80];
};
struct Object_143712770
{
    char _unk0x00[0x10];
};

void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void sub_00000001404E7CE0(void*, void*);   // 0x00000001404E7CE0
void* sub_0000000143712C80(void*, void*);   // 0x0000000143712C80
void* sub_0000000143712E00(void*, void*);   // 0x0000000143712E00
void sub_0000000143713240(void*);   // 0x0000000143713240
extern "C" __declspec(dllimport) void FormatMessageW(int, int, int, int, void*, int, void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143712770
void sub_0000000143712770(void* title)
{
    void* msgBuffer;
    FormatMessageW(0x1300, 0, GetLastError(), 0x400, &msgBuffer, 0, nullptr);
    Object_143712770 _scopeGuard0;
    void* pLocal3;
    sub_0000000143712C80(&_scopeGuard0, sub_0000000143712E00(&pLocal3, &msgBuffer));
    Object_143712770_1 tLocal4;
    if (!WideCharToMultiByte(0xFDE9, 0, msgBuffer, -1, &tLocal4, 128, nullptr, nullptr))
        sub_00000001404E7CE0(&tLocal4, (void*)"Unknown error");
    sub_000000014033CA50((void*)"OsClipboard.cpp: %s failed: %s", title, msgBuffer);
    sub_0000000143713240(&_scopeGuard0);
}
