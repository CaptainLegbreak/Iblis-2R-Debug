// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408860F0;
struct Object_1408860F0_1;
struct Object_1408860F0_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1408860F0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_000000014088BF10(void*);   // 0x000000014088BF10

// 0x00000001408860F0
void* sub_00000001408860F0(Object_1408860F0*** pArg1, Object_1408860F0** pArg2)
{
    *pArg1 = pArg2;
    Object_1408860F0** pLocal1 = *pArg1;
    Object_1408860F0_1* pLocal2 = (Object_1408860F0_1*)sub_000000014088BF10((void*)((long long)pLocal1 + (long long)(*pLocal1)->n04));
    if (pLocal2)
        pLocal2->Slot1();
    return pArg1;
}
