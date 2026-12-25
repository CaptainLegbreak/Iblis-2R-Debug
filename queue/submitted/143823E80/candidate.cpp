// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct HINSTANCE__;
struct Object_143823E80;
struct Object_143823E80
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[2];
};

extern HINSTANCE__* ghDbgHelp;   // 0x000000014B0CB858
int sub_0000000143A45211(void*, void*, void*, int);   // 0x0000000143A45211
extern "C" __declspec(dllimport) void* GetCurrentProcess();

// 0x0000000143823E80
unsigned char sub_0000000143823E80(void** pArg1, int* pArg2)
{
    if (!ghDbgHelp)
        return 0;
    HINSTANCE__* pLocal1 = ghDbgHelp;
    void* pLocal2 = GetCurrentProcess();
    Object_143823E80 tLocal3;
    if (!sub_0000000143A45211(pLocal2, pLocal1, &tLocal3, 24))
        return 0;
    *pArg1 = tLocal3.p00;
    *pArg2 = tLocal3.n08;
    return 1;
}
