// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143826600;
struct Object_143826600_1;
struct Object_143826600_1
{
    char _unk0x00[0x210];
};
struct Object_143826600
{
    char _unk0x00[0x210];
};

extern "C" __declspec(dllimport) int CopyFileW(void*, void*, int);
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x0000000143826600
bool sub_0000000143826600(void* pArg1, void* pArg2)
{
    Object_143826600 tLocal1;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal1, 260))
        return false;
    Object_143826600_1 tLocal2;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal2, 260))
        return false;
    return CopyFileW(&tLocal1, &tLocal2, 1) != 0;
}
