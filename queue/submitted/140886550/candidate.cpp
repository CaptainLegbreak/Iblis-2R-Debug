// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140886550;
struct Object_140886550_1;
struct Object_140886550_2;
struct Object_140886550_2
{
    char _unk0x00[0x8];
    Object_140886550_1* p08;                // 0x08
};
struct Object_140886550_1
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_140886550
{
    char _unk0x00[0x8];
    Object_140886550_1* p08;                // 0x08
};

// 0x0000000140886550
void* sub_0000000140886550(Object_140886550* pArg1, Object_140886550_2* pArg2)
{
    pArg1->p08 = pArg2->p08;
    pArg1->p08->Slot1();
    return pArg1;
}
