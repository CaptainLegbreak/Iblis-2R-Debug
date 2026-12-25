// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14517BF50;
struct Object_1451845C0;
struct Object_1451845C0_1;
struct Object_1451845C0_1
{
    virtual bool Slot0();
};
struct Object_1451845C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14517BF50
{
    void* operator->();   // 0x000000014517BF50
    void* _unk0x00[3];
};

void sub_000000014517B5E0(void*);   // 0x000000014517B5E0
bool sub_0000000145195260(void*);   // 0x0000000145195260
void* sub_00000001451A0BC0(void*, void*);   // 0x00000001451A0BC0

// 0x00000001451845C0
unsigned char sub_00000001451845C0(Object_1451845C0* pArg1)
{
    void* pLocal1 = &pArg1->n28;
    Object_14517BF50 tLocal2;
    sub_00000001451A0BC0(pLocal1, &tLocal2);
    if (sub_0000000145195260(&tLocal2))
    {
        Object_1451845C0_1* pLocal3 = (Object_1451845C0_1*)(&tLocal2)->operator->();
        bool bLocal4 = pLocal3->Slot0();
        sub_000000014517B5E0(&tLocal2);
        return bLocal4;
    }
    sub_000000014517B5E0(&tLocal2);
    return 0;
}
