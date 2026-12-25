// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143707D40;
struct Object_143707D40_1;
struct Object_143707D40_1
{
    char _unk0x00[0x800];
};
struct Object_143707D40
{
    char _unk0x00[0x210];
};

int sub_0000000141966340(void*);   // 0x0000000141966340
int sub_00000001437088C0(void*);   // 0x00000001437088C0
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* ShellExecuteW(int, void*, void*, void*, void*, int);

// 0x0000000143707D40
bool sub_0000000143707D40(void* pArg1, void* pArg2)
{
    Object_143707D40 tLocal1;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal1, sub_0000000141966340(&tLocal1)))
        return false;
    Object_143707D40_1 tLocal2;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal2, sub_00000001437088C0(&tLocal2)))
        return false;
    return ShellExecuteW(0, (void*)L"runas", &tLocal1, &tLocal2, nullptr, 1) > (void*)32;
}
