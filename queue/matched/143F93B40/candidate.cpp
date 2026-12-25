// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_143F93B40;
struct Object_143F93B40_1;
struct sub_00000001415F2B80_Object;
struct Object_143F93B40_1
{
    void* _unk0x00[3];
};
struct Object_143F93B40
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
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x168];
    Object_143F93B40* p168;                 // 0x168
    char _unk0x170[0x8];
    unsigned char n178;                     // 0x178
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0

// 0x0000000143F93B40
void sub_0000000143F93B40(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p168 = (Object_143F93B40*)sub_000000014069D660(pArg1, (void*)"TimerLabel");
    Object_143F93B40_1 tLocal1;
    Object_143F93B40_1* pLocal2 = &tLocal1;
    sub_0000000140387B90((LootFilterString*)(&pArg1->n178), sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"LordofTerrordied")));
    if (pArg1->p168)
    {
        pArg1->p168->Slot9(0);
        pArg1->p168->Slot10(0);
    }
    sub_00000001415B01F0(pArg1);
}
