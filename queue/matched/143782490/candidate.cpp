// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143782490;
struct Object_143782490
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x49C];
    void* p4D0;                             // 0x4D0
    bool b4D8;                              // 0x4D8
};

extern "C" __declspec(dllimport) int GetThreadContext(void*, void*);
extern "C" __declspec(dllimport) void* OpenThread(int, int, int);
extern "C" __declspec(dllimport) int SuspendThread(void*);

// 0x0000000143782490
bool sub_0000000143782490(Object_143782490* pArg1, void* pArg2)
{
    int nLocal1 = 74;
    pArg1->p4D0 = OpenThread(74, 0, (int)pArg2);
    pArg1->b4D8 = pArg1->p4D0 && SuspendThread(pArg1->p4D0) != -1;
    pArg1->n30 = 0x100003;
    return pArg1->b4D8 && GetThreadContext(pArg1->p4D0, pArg1);
}
