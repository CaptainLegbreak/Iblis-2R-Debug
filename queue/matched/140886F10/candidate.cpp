// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140886F10;
struct Object_140886F10_1;
struct Object_140886F10_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_140886F10
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};

void* sub_000000014088BF10(void*);   // 0x000000014088BF10

// 0x0000000140886F10
void sub_0000000140886F10(Object_140886F10*** pArg1)
{
    Object_140886F10** pLocal1 = *pArg1;
    Object_140886F10_1* pLocal2 = (Object_140886F10_1*)sub_000000014088BF10((void*)((long long)pLocal1 + (long long)(*pLocal1)->n04));
    if (pLocal2)
        pLocal2->Slot2();
}
