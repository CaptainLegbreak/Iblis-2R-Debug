// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BF9F80;
struct Object_140BF9F80
{
    char _unk0x00[0x18];
    int* p18;                               // 0x18
};

// 0x0000000140BF9F80
int sub_0000000140BF9F80(Object_140BF9F80* pArg1, void* pArg2)
{
    int* pLocal1 = pArg1->p18;
    ++*pLocal1;
    return 1;
}
