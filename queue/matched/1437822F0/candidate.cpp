// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437822F0;
struct Object_1437822F0
{
    char _unk0x00[0x4D0];
    void* p4D0;                             // 0x4D0
    unsigned char n4D8;                     // 0x4D8
};

extern "C" __declspec(dllimport) void CloseHandle(void*);
extern "C" __declspec(dllimport) void ResumeThread(void*);

// 0x00000001437822F0
void sub_00000001437822F0(Object_1437822F0* pArg1)
{
    if (pArg1->n4D8)
        ResumeThread(pArg1->p4D0);
    if (pArg1->p4D0)
        CloseHandle(pArg1->p4D0);
}
