// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1453067C0;
struct Object_1453067C0_1;
struct Object_1453067C0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*);
};
struct Object_1453067C0
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[3];
};

void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x00000001453067C0
void sub_00000001453067C0(Object_1453067C0** pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &(*pArg1)->n80;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        Object_1453067C0_1* pLocal3 = (Object_1453067C0_1*)(&tLocal2)->operator->();
        pLocal3->Slot2(pArg2, pArg3);
    }
    sub_000000014517B5E0(&tLocal2);
}
