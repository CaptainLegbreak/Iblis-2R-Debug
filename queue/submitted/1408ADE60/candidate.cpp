// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408ADE60;
struct Object_1408ADE60_1;
struct Object_1408ADE60_2;
struct Object_1408ADE60_2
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_1408ADE60_1
{
    char _unk0x00[0x239];
    unsigned char n239;                     // 0x239
};
struct Object_1408ADE60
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};

void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0

// 0x00000001408ADE60
void sub_00000001408ADE60(Object_1408ADE60_1* pArg1, unsigned char nArg2)
{
    Object_1408ADE60* pLocal1 = (Object_1408ADE60*)sub_00000001415B16D0(pArg1, (void*)"ClickCatcher");
    if (pLocal1)
    {
        pLocal1->Slot9(*(bool*)&nArg2);
        pLocal1->Slot10(*(bool*)&nArg2);
    }
    Object_1408ADE60_2* pLocal2 = (Object_1408ADE60_2*)sub_00000001415B16D0(pArg1, (void*)"DialogBorder");
    if (pLocal2)
    {
        pLocal2->Slot9(nArg2 && pArg1->n239 ? true : false);
        pLocal2->Slot10(nArg2 && pArg1->n239 ? true : false);
    }
}
