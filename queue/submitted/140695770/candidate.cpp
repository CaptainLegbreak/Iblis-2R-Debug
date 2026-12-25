// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140695770;
struct Object_140695770_1;
struct Object_140695770_1
{
    char _unk0x00[0x4];
};
struct Object_140695770
{
    void* p00;                              // 0x00
    Object_140695770_1 t08;                 // 0x08
};

void* sub_0000000140695B60(void*);   // 0x0000000140695B60

// 0x0000000140695770
void* sub_0000000140695770(Object_140695770* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->t08 = *(Object_140695770_1*)sub_0000000140695B60(pArg3);
    return pArg1;
}
