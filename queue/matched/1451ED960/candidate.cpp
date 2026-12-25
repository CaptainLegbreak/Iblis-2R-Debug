// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451ED960;
struct Object_1451ED960_1;
struct Object_1451ED960_2;
struct Object_1451ED960_3;
struct Object_1451ED960_3
{
    virtual void* Slot0(int);
};
struct Object_1451ED960_2
{
    char _unk0x00[0x8];
    Object_1451ED960_1* p08;                // 0x08
};
struct Object_1451ED960_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};
struct Object_1451ED960
{
    char _unk0x00[0x8];
    Object_1451ED960_1* p08;                // 0x08
};

// 0x00000001451ED960
void* sub_00000001451ED960(Object_1451ED960* pArg1, Object_1451ED960_2* pArg2)
{
    if (pArg1->p08 != pArg2->p08)
    {
        Object_1451ED960_3* pLocal1 = (Object_1451ED960_3*)pArg1->p08->Slot2();
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
        pArg1->p08 = pArg2->p08;
        pArg1->p08->Slot1();
    }
    return pArg1;
}
