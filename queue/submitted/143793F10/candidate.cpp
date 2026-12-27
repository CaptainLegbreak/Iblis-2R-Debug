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
unsigned char sub_0000000143793F10(void** readPipe, void** writePipe, int dupId, void** target, unsigned char nonBlocking)
{
    Object_143793F10 pipeHandles;
    if (!CreatePipe(&pipeHandles.ap00[0], &pipeHandles.ap00[1], 0, 0))
        return 0;
    *readPipe = pipeHandles.ap00[0];
    *writePipe = pipeHandles.ap00[1];
    if (nonBlocking)
    {
        int flags = 1;
        if (!SetNamedPipeHandleState(pipeHandles.ap00[1 - dupId], &flags, 0, 0))
            return 0;
    }
    SetHandleInformation(pipeHandles.ap00[dupId], 1, 1);
    *target = pipeHandles.ap00[dupId];
    return 1;
}
