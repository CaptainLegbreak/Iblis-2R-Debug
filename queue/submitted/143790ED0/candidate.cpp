// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143790ED0;
struct Object_143790ED0
{
    char _unk0x00[0x210];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_0000000141966340(void*);   // 0x0000000141966340
int bcWin32Result(int);   // 0x00000001432C7A90
int bcInternalResult(int);   // 0x00000001437C57A0
extern "C" __declspec(dllimport) int GetFinalPathNameByHandleW(void*, void*, int, int);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143790ED0
int sub_0000000143790ED0(void** file, void* dst, void* dstLen)
{
    Object_143790ED0 path;
    unsigned int dwPathLen = sub_0000000141966340(&path) - 1;
    unsigned int result = GetFinalPathNameByHandleW(*file, &path, dwPathLen, 8);
    if (result == 0 || result > dwPathLen)
    {
        int nLocal4 = bcWin32Result(GetLastError());
        return nLocal4;
    }
    if (dstLen <= nullptr || !WideCharToMultiByte(0xFDE9, 0, &path, -1, dst, (int)dstLen, nullptr, nullptr))
    {
        int nLocal5 = bcInternalResult(1);
        return nLocal5;
    }
    return g_000000014826FEB8;
}
