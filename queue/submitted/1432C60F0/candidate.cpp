// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C60F0;
struct Object_1432C60F0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x48];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    char _unk0xA0[0x10];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};

namespace LibAlloc {
void Log(void*, int, void*, ...);   // 0x00000001432C65A0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_00000001432C71B0(void*);   // 0x00000001432C71B0

namespace LibAlloc { void PrintHeapInfo(Object_1432C60F0* pArg1, int msgType); }

// 0x00000001432C60F0
void LibAlloc::PrintHeapInfo(Object_1432C60F0* pArg1, int msgType)
{
    if (0)
        sub_00000001432C71B0(&msgType);
    LibAlloc::Log(pArg1, msgType, (void*)"%s: ------ Memory data ---------------\n", pArg1->p40);
    LibAlloc::Log(pArg1, msgType, (void*)"%s: Data memory allocated: %zu bytes\n", pArg1->p40, pArg1->p90);
    LibAlloc::Log(pArg1, msgType, (void*)"%s: Data memory in use: %zu bytes\n", pArg1->p40, pArg1->p98);
    LibAlloc::Log(pArg1, msgType, (void*)"%s: Warning count: %i\n", pArg1->p40, pArg1->nB0);
    LibAlloc::Log(pArg1, msgType, (void*)"%s: Error count: %i\n", pArg1->p40, pArg1->nB4);
}
