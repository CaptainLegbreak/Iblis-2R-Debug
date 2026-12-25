// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438267C0;
struct Object_1438267C0
{
    char _unk0x00[0x210];
};

bool sub_0000000143826A90(void*);   // 0x0000000143826A90
extern "C" __declspec(dllimport) int CreateDirectoryW(void*, int);
extern "C" __declspec(dllimport) int GetFileAttributesW(void*);
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x00000001438267C0
bool sub_00000001438267C0(void* pArg1, unsigned char nArg2)
{
    Object_1438267C0 tLocal1;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal1, 260))
        return false;
    if (nArg2)
        return sub_0000000143826A90(&tLocal1);
    if (!CreateDirectoryW(&tLocal1, 0))
    {
        int nLocal2 = GetFileAttributesW(&tLocal1);
        return nLocal2 != -1 && nLocal2 & 0x10;
    }
    return true;
}
