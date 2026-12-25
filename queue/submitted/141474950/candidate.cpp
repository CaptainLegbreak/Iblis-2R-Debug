// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141474950;
struct Object_141474950_1;
struct Object_141474950_1
{
    char _unk0x00[0x8];
};
struct Object_141474950
{
    void* p00;                              // 0x00
    Object_141474950_1 t08;                 // 0x08
};

// 0x0000000141474950
void* sub_0000000141474950(Object_141474950* pArg1, void* pArg2, Object_141474950_1* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *pArg3;
    return pArg1;
}
