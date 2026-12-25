// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E520;
struct Object_143F44510;
struct Object_143F44510_1;
struct Object_143F44510_2;
struct Object_143F44510_3;
struct Object_143F44510_4;
struct Object_143F44510_5;
struct Object_143F44510_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143F44510_3
{
    char _unk0x00[0x10];
};
struct Object_143F44510_4
{
    char _unk0x00[0x8];
    Object_143F44510_3 t08;                 // 0x08
};
struct Object_143F44510_1
{
    char _unk0x00[0x10];
};
struct Object_143F44510_2
{
    char _unk0x00[0x8];
    Object_143F44510_1 t08;                 // 0x08
};
struct Object_143F44510
{
    char _unk0x00[0x8D8];
    Object_143F44510_3 t8D8;                // 0x8D8
    Object_143F44510_1 t8E8;                // 0x8E8
    Object_143F44510_5* p8F8;               // 0x8F8
};

void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* sub_0000000143F4A150(void*, void*);   // 0x0000000143F4A150

// 0x0000000143F44510
void sub_0000000143F44510(Object_143F44510* pArg1)
{
    Object_14069E520* pLocal1 = (Object_14069E520*)sub_00000001406994F0(pArg1, (void*)"SkillCounter");
    if (pLocal1)
        pArg1->t8E8 = ((Object_143F44510_2*)sub_000000014069E520(pLocal1))->t08;
    Object_14069E520* pLocal2 = (Object_14069E520*)sub_00000001406994F0(pArg1, (void*)"CounterTemplate");
    if (pLocal2)
        pArg1->t8D8 = ((Object_143F44510_4*)sub_000000014069E520(pLocal2))->t08;
    pArg1->p8F8 = (Object_143F44510_5*)sub_0000000143F4A150(pArg1, (void*)"ButtonTemplate");
    if (pArg1->p8F8)
    {
        pArg1->p8F8->Slot9(0);
        pArg1->p8F8->Slot10(0);
    }
}
