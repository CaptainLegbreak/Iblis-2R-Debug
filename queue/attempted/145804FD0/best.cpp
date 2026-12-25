// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145804FD0;
struct Object_145804FD0_1;
struct Object_145804FD0_1
{
    char _unk0x00[0x8];
};
struct Object_145804FD0
{
    char _unk0x00[0x28];
    Object_145804FD0_1 t28;                 // 0x28
};

void* sub_0000000143D83430(void*, void*);   // 0x0000000143D83430

// 0x0000000145804FD0
void* sub_0000000145804FD0(Object_145804FD0* pArg1, Object_145804FD0_1* pArg2, void* pArg3)
{
    sub_0000000143D83430(pArg1, pArg3);
    pArg1->t28 = *pArg2;
    return pArg1;
}
