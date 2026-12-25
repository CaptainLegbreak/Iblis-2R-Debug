// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EF5390;
struct Object_143EF5390_1;
struct Object_143EF5390_2;
struct Object_143EF5390_3;
struct Object_143EF5390_4;
struct Object_143EF5390_5;
struct sub_00000001415FBD30_Object;
struct Object_143EF5390_5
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
struct Object_143EF5390_4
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
struct Object_143EF5390_3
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
struct Object_143EF5390_2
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
struct Object_143EF5390_1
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
struct Object_143EF5390
{
    char _unk0x00[0x838];
    void* p838;                             // 0x838
    void* p840;                             // 0x840
    void* p848;                             // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    Object_143EF5390_3* p868;               // 0x868
    Object_143EF5390_2* p870;               // 0x870
    Object_143EF5390_5* p878;               // 0x878
    Object_143EF5390_4* p880;               // 0x880
    Object_143EF5390_1* p888;               // 0x888
    sub_00000001415FBD30_Object* p890;      // 0x890
};
struct sub_00000001415FBD30_Object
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

void sub_00000001415FBDC0(sub_00000001415FBD30_Object*, unsigned char);   // 0x00000001415FBDC0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143EF5390
void sub_0000000143EF5390(Object_143EF5390* pArg1)
{
    if (pArg1->p890)
    {
        pArg1->p890->Slot9(0);
        pArg1->p890->Slot10(0);
        sub_00000001415FBD30_Object* pLocal1 = pArg1->p890;
        sub_00000001415FBDC0(pLocal1, 0);
    }
    if (pArg1->p888)
    {
        pArg1->p888->Slot9(0);
        pArg1->p888->Slot10(0);
    }
    if (pArg1->p870)
    {
        pArg1->p870->Slot9(0);
        pArg1->p870->Slot10(0);
    }
    if (pArg1->p868)
    {
        pArg1->p868->Slot9(0);
        pArg1->p868->Slot10(0);
    }
    if (pArg1->p880)
    {
        pArg1->p880->Slot9(0);
        pArg1->p880->Slot10(0);
    }
    if (pArg1->p878)
    {
        pArg1->p878->Slot9(0);
        pArg1->p878->Slot10(0);
    }
    pArg1->p838 = nullptr;
    pArg1->p840 = nullptr;
    pArg1->p848 = nullptr;
    pArg1->p850 = nullptr;
    pArg1->p858 = nullptr;
    pArg1->p860 = nullptr;
}
