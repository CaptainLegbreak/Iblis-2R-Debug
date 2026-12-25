// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145804A90;
struct Object_145804A90_1;
struct Object_145804A90_1
{
    char _unk0x00[0x8];
};
struct Object_145804A90
{
    char _unk0x00[0x28];
    Object_145804A90_1 t28;                 // 0x28
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000143D83430(void*, void*);   // 0x0000000143D83430
void* sub_00000001457BB900(void*);   // 0x00000001457BB900

// 0x0000000145804A90
void* sub_0000000145804A90(Object_145804A90* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143D83430(pArg1, sub_00000001403BE2C0(pArg3));
    pArg1->t28 = *(Object_145804A90_1*)sub_00000001457BB900(pArg2);
    return pArg1;
}
