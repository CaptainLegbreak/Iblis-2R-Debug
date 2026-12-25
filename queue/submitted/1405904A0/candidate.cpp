// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405904A0;
struct Object_1405904A0_1;
struct Object_1405904A0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1405904A0
{
    char _unk0x00[0x8];
};

void sub_000000014058E790(void*, void*);   // 0x000000014058E790
void* sub_000000014058ED10(void*, void*, void*);   // 0x000000014058ED10
void* sub_000000014058F7C0(void*);   // 0x000000014058F7C0
void* sub_0000000140591BB0(void*);   // 0x0000000140591BB0

// 0x00000001405904A0
void sub_00000001405904A0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014058E790(&pArg2, &pArg3);
    Object_1405904A0* pLocal1 = (Object_1405904A0*)sub_000000014058F7C0(&pArg2);
    Object_1405904A0* pLocal2 = (Object_1405904A0*)sub_000000014058F7C0(&pArg3);
    for (void* pLocal3 = ((Object_1405904A0_1*)sub_0000000140591BB0(pArg1))->p08; pLocal1 != pLocal2; ++pLocal1)
    {
        sub_000000014058ED10(pArg1, pLocal3, pLocal1);
    }
}
