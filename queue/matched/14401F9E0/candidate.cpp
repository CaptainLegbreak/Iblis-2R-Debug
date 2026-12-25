// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3D20;
struct Object_140FA0D20;
struct Object_14401F9E0;
struct Object_14401F9E0_1;
struct Object_14401F9E0_2;
struct Object_14401F9E0_2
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
struct Object_14401F9E0_1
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
struct Object_14401F9E0
{
    char _unk0x00[0x168];
    Object_140FA0D20* p168;                 // 0x168
    Object_14401F9E0_1* p170;               // 0x170
    Object_14401F9E0_2* p178;               // 0x178
    Object_1406A3D20* p180;                 // 0x180
};

int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void sub_000000014401FBD0(void*);   // 0x000000014401FBD0

// 0x000000014401F9E0
void sub_000000014401F9E0(Object_14401F9E0* pArg1)
{
    if (pArg1->p180 && pArg1->p168 && sub_0000000140FA0D20(pArg1->p168))
    {
        int nLocal1 = sub_00000001406A3D20(pArg1->p180);
        if (pArg1->p170)
        {
            pArg1->p170->Slot9(nLocal1 == 1 ? true : false);
            pArg1->p170->Slot10(nLocal1 == 1 ? true : false);
        }
        if (pArg1->p178)
        {
            pArg1->p178->Slot9(nLocal1 == 0 ? true : false);
            pArg1->p178->Slot10(nLocal1 == 0 ? true : false);
        }
        return;
    }
    sub_000000014401FBD0(pArg1);
}
