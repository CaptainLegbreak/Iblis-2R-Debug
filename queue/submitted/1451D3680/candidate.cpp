// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451D3680;
struct Object_1451D3680_1;
struct Object_1451D3680_1
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};
struct Object_1451D3680
{
    virtual void Slot0();
    virtual void Slot1();
};

void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70

// 0x00000001451D3680
void sub_00000001451D3680(Object_1451D3680_1** pArg1)
{
    Object_1451D3680* pLocal1 = (Object_1451D3680*)sub_0000000144B30A70(&(*pArg1)->n180);
    pLocal1->Slot1();
}
