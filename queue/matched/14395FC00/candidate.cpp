// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14395FC00;
struct Object_14395FC00
{
    char _unk0x00[0x28];
};

void* sub_00000001408858D0(void*, void*);   // 0x00000001408858D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140885C30(void*);   // 0x0000000140885C30
void sub_0000000140886B70(void*);   // 0x0000000140886B70
void* sub_0000000143935050(void*, void*);   // 0x0000000143935050
extern "C" __declspec(dllimport) int FormatMessageA(int, int, int, int, void*, int, void*);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) void LocalFree(void*);

// 0x000000014395FC00
void* sub_000000014395FC00(void* pArg1)
{
    Object_14395FC00 tLocal1;
    sub_0000000140885C30(&tLocal1);
    void* pLocal2;
    int nLocal3 = FormatMessageA(0x1300, 0, GetLastError(), 0x400, &pLocal2, 0, nullptr);
    if (nLocal3 != 0)
    {
        sub_0000000143935050(&tLocal1, pLocal2);
        LocalFree(pLocal2);
    }
    sub_00000001408858D0(pArg1, &tLocal1);
    sub_0000000140886B70(&tLocal1);
    return pArg1;
}
