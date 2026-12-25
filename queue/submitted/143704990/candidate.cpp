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
void sub_0000000143704990(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143704990 tLocal1 = { L"" };
    GetModuleFileNameW(pArg1, &tLocal1, 260);
    Object_143704990_1 tLocal2;
    PathCanonicalizeW(&tLocal2, &tLocal1);
    WideCharToMultiByte(0xFDE9, 0, &tLocal2, -1, pArg2, (int)pArg3, nullptr, nullptr);
}
