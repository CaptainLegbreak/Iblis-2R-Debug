// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143704990;
struct Object_143704990_1;
struct Object_143704990_1
{
    char _unk0x00[0x210];
};
struct Object_143704990
{
    wchar_t sz00[260];
};

extern "C" __declspec(dllimport) void GetModuleFileNameW(void*, void*, int);
extern "C" __declspec(dllimport) void PathCanonicalizeW(void*, void*);
extern "C" __declspec(dllimport) void WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143704990
void sub_0000000143704990(void* module, void* buffer, void* chars)
{
    Object_143704990 bufferW = { L"" };
    GetModuleFileNameW(module, &bufferW, 260);
    Object_143704990_1 canonical;
    PathCanonicalizeW(&canonical, &bufferW);
    WideCharToMultiByte(0xFDE9, 0, &canonical, -1, buffer, (int)chars, nullptr, nullptr);
}
