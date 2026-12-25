// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14395F9B0;
struct Object_14395F9B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern "C" __declspec(dllimport) int WaitForSingleObject(void*, int);

// 0x000000014395F9B0
bool sub_000000014395F9B0(Object_14395F9B0* pArg1)
{
    return !WaitForSingleObject(pArg1->p08, 0);
}
