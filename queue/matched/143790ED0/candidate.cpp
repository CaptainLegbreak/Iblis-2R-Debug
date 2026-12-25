// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143790ED0;
struct Object_143790ED0
{
    char _unk0x00[0x210];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
int sub_0000000141966340(void*);   // 0x0000000141966340
int sub_00000001432C7A90(int);   // 0x00000001432C7A90
int sub_00000001437C57A0(int);   // 0x00000001437C57A0
extern "C" __declspec(dllimport) int GetFinalPathNameByHandleW(void*, void*, int, int);
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);

// 0x0000000143790ED0
int sub_0000000143790ED0(void** pArg1, void* pArg2, void* pArg3)
{
    Object_143790ED0 tLocal1;
    unsigned int nLocal2 = sub_0000000141966340(&tLocal1) - 1;
    unsigned int nLocal3 = GetFinalPathNameByHandleW(*pArg1, &tLocal1, nLocal2, 8);
    if (nLocal3 == 0 || nLocal3 > nLocal2)
    {
        int nLocal4 = sub_00000001432C7A90(GetLastError());
        return nLocal4;
    }
    if (pArg3 <= nullptr || !WideCharToMultiByte(0xFDE9, 0, &tLocal1, -1, pArg2, (int)pArg3, nullptr, nullptr))
    {
        int nLocal5 = sub_00000001437C57A0(1);
        return nLocal5;
    }
    return g_000000014826FEB8;
}
