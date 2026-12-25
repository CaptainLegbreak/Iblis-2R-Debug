// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140708800;
struct Object_140708800
{
    char _unk0x00[0x10];
    int* p10;                               // 0x10
};

// 0x0000000140708800
int sub_0000000140708800(Object_140708800* pArg1, void* pArg2)
{
    int* pLocal1 = pArg1->p10;
    ++*pLocal1;
    return 1;
}
