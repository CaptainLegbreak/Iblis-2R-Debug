// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_14526E570;
struct Object_14526E570_1;
struct Object_14526E570_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_14526E570
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
};

bool sub_0000000145195260(void*);   // 0x0000000145195260
void sub_00000001451D66C0(void*);   // 0x00000001451D66C0
void sub_0000000145271830(void*);   // 0x0000000145271830

// 0x000000014526E570
void sub_000000014526E570(Object_14526E570* pArg1)
{
    if (sub_0000000145195260(&pArg1->n60))
    {
        Object_14526E570_1* pLocal1 = (Object_14526E570_1*)((Object_14517BF50*)(&pArg1->n60))->operator->();
        pLocal1->Slot1();
    }
    sub_0000000145271830(&pArg1->n50);
    sub_00000001451D66C0(&pArg1->n60);
}
