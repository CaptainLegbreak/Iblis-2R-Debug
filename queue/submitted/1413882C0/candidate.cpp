// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413882C0;
struct Object_1413882C0_1;
struct Object_1413882C0_1
{
    char _unk0x00[0x10];
};
struct Object_1413882C0
{
    void* _unk0x00[2];
};

void* sub_00000001413A2DF0(void*, void*);   // 0x00000001413A2DF0

// 0x00000001413882C0
void* sub_00000001413882C0(Object_1413882C0* pArg1, Object_1413882C0_1* pArg2, void* pArg3)
{
    Object_1413882C0 tLocal1;
    tLocal1 = *pArg1;
    *pArg2 = *(Object_1413882C0_1*)sub_00000001413A2DF0(&tLocal1, pArg3);
    return pArg2;
}
