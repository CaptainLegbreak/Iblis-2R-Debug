// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F7F950;
struct Object_140F7F950_1;
struct Object_140F7F950_2;
struct Object_140F7F950_1
{
    char _unk0x00[0x20];
};
struct Object_140F7F950_2
{
    Object_140F7F950_1 t00;                 // 0x00
};
struct Object_140F7F950
{
    Object_140F7F950_1 t00;                 // 0x00
    void* p20;                              // 0x20
};

// 0x0000000140F7F950
void* sub_0000000140F7F950(Object_140F7F950* pArg1, Object_140F7F950_2* pArg2, void* pArg3)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p20 = pArg3;
    return pArg1;
}
