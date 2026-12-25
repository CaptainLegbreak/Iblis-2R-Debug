// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF3080;
struct Object_143FF3080_1;
struct Object_143FF3080_2;
struct Object_143FF3080_3;
struct Object_143FF3080_3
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
struct Object_143FF3080_2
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
struct Object_143FF3080_1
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
struct Object_143FF3080
{
    char _unk0x00[0x2A8];
    Object_143FF3080_2* p2A8;               // 0x2A8
    Object_143FF3080_1* p2B0;               // 0x2B0
    Object_143FF3080_3* p2B8;               // 0x2B8
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x0000000143FF3080
void sub_0000000143FF3080(Object_143FF3080* pArg1)
{
    if (pArg1->p2B0 && pArg1->p2A8 && pArg1->p2B8)
    {
        pArg1->p2B0->Slot9(true);
        pArg1->p2B0->Slot10(true);
        pArg1->p2A8->Slot9(0);
        pArg1->p2A8->Slot10(0);
        pArg1->p2B8->Slot9(0);
        pArg1->p2B8->Slot10(0);
        if (sub_0000000140336790())
        {
            void* pLocal1 = sub_00000001406A2C30(pArg1, (void*)"CancelButton");
            if (pLocal1)
                sub_00000001415E7330(pLocal1);
        }
    }
}
