// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453614F0;
struct Object_1453614F0
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    long long n20;                          // 0x20
};

// 0x00000001453614F0
void* sub_00000001453614F0(Object_1453614F0* pArg1)
{
    return (void*)(pArg1->n18 - pArg1->n20);
}
