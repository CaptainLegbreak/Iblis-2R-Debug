// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1451D4E10;
struct Object_1451D4E10_1;
struct Object_1451D4E10_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_1451D4E10
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

bool sub_0000000145195260(void*);   // 0x0000000145195260
void sub_00000001451D66C0(void*);   // 0x00000001451D66C0

// 0x00000001451D4E10
void sub_00000001451D4E10(Object_1451D4E10* pArg1)
{
    if (sub_0000000145195260(&pArg1->nB0))
    {
        Object_1451D4E10_1* pLocal1 = (Object_1451D4E10_1*)((Object_14517BF50*)(&pArg1->nB0))->operator->();
        pLocal1->Slot1();
    }
    sub_00000001451D66C0(&pArg1->nB0);
}
