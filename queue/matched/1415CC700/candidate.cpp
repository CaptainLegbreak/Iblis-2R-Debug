// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CC700;
struct sub_00000001415F2B80_Object;
struct Object_1415CC700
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
    virtual void Slot9();
    virtual void Slot10(int);
};
struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x1A0];
    Object_1415CC700* p1A0;                 // 0x1A0
};

void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415CC700
void sub_00000001415CC700(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p1A0 = (Object_1415CC700*)sub_00000001415B16D0(pArg1, (void*)"FocusIndicator");
    if (pArg1->p1A0)
        pArg1->p1A0->Slot10(0);
    sub_00000001415B01F0(pArg1);
}
