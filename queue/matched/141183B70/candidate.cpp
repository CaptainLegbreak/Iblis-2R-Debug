// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141183B70;
struct Object_141183B70_1;
struct Object_141183B70_1
{
    char _unk0x00[0x50];
};
struct Object_141183B70
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_141183B70_1 t10;                 // 0x10
};

void* sub_0000000141245110(void*);   // 0x0000000141245110

// 0x0000000141183B70
void* sub_0000000141183B70(Object_141183B70* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->t10 = *(Object_141183B70_1*)sub_0000000141245110(pArg3);
    return pArg1;
}
