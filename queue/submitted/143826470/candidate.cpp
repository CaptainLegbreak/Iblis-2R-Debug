// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143826470;
struct Object_143826470_1;
struct Object_143826470_1
{
    void* _unk0x00[74];
};
struct Object_143826470
{
    char _unk0x00[0x210];
};

extern "C" __declspec(dllimport) void FindClose(void*);
extern "C" __declspec(dllimport) void* FindFirstFileW(void*, void*);
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x0000000143826470
unsigned char sub_0000000143826470(void* pArg1)
{
    Object_143826470 tLocal1;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal1, 260))
        return 0;
    Object_143826470_1 tLocal2;
    void* pLocal3 = FindFirstFileW(&tLocal1, &tLocal2);
    if (pLocal3 == (void*)-1)
        return 0;
    FindClose(pLocal3);
    return 1;
}
