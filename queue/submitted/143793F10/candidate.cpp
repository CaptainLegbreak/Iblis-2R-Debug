// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143793F10;
struct Object_143793F10
{
    void* ap00[1];                          // 0x00
    void* _unk0x08[2];
};

extern "C" __declspec(dllimport) int CreatePipe(void*, void*, int, int);
extern "C" __declspec(dllimport) void SetHandleInformation(void*, int, int);
extern "C" __declspec(dllimport) int SetNamedPipeHandleState(void*, void*, int, int);

// 0x0000000143793F10
unsigned char sub_0000000143793F10(void** pArg1, void** pArg2, int nArg3, void** pArg4, unsigned char nArg5)
{
    Object_143793F10 tLocal1;
    if (!CreatePipe(&tLocal1.ap00[0], &tLocal1.ap00[1], 0, 0))
        return 0;
    *pArg1 = tLocal1.ap00[0];
    *pArg2 = tLocal1.ap00[1];
    if (nArg5)
    {
        int nLocal2 = 1;
        if (!SetNamedPipeHandleState(tLocal1.ap00[1 - nArg3], &nLocal2, 0, 0))
            return 0;
    }
    SetHandleInformation(tLocal1.ap00[nArg3], 1, 1);
    *pArg4 = tLocal1.ap00[nArg3];
    return 1;
}
