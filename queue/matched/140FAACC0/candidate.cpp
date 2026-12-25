// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3D20;
struct Object_1408AF240;
struct Object_140FA0D20;
struct Object_140FAACC0;
struct Object_140FAACC0_1;
struct Object_140FAACC0_2;
struct Object_140FAACC0_2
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
struct Object_140FAACC0_1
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
struct Object_140FAACC0
{
    char _unk0x00[0x168];
    Object_140FA0D20* p168;                 // 0x168
    char _unk0x170[0x8];
    Object_140FAACC0_1* p178;               // 0x178
    Object_140FAACC0_2* p180;               // 0x180
    char _unk0x188[0x8];
    Object_1406A3D20* p190;                 // 0x190
    char _unk0x198[0x78];
    void* ap210[1];                         // 0x210
    char _unk0x218[0x14F8];
    int n1710;                              // 0x1710
};

int sub_00000001406A3D20(Object_1406A3D20*);   // 0x00000001406A3D20
int sub_00000001408AF240(Object_1408AF240*);   // 0x00000001408AF240
void* sub_0000000140FA0D20(Object_140FA0D20*);   // 0x0000000140FA0D20
void sub_0000000140FAAF80(void*);   // 0x0000000140FAAF80
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x0000000140FAACC0
void sub_0000000140FAACC0(Object_140FAACC0* pArg1, unsigned char nArg2)
{
    if (pArg1->p190)
    {
        int nLocal1 = sub_00000001406A3D20(pArg1->p190);
        if (pArg1->p178 && pArg1->p168 && sub_0000000140FA0D20(pArg1->p168))
        {
            pArg1->p178->Slot9(nLocal1 == 0 ? true : false);
            pArg1->p178->Slot10(nLocal1 == 0 ? true : false);
            if (nArg2 && nLocal1 == 0 && pArg1->p168 && sub_0000000140FA0D20(pArg1->p168))
                sub_00000001415E7330(sub_0000000140FA0D20(pArg1->p168));
        }
        if (pArg1->p180)
        {
            pArg1->p180->Slot9(nLocal1 == 1 ? true : false);
            pArg1->p180->Slot10(nLocal1 == 1 ? true : false);
            if (nArg2 && nLocal1 == 1 && pArg1->ap210[0])
                sub_00000001415E7330(pArg1->ap210[0]);
        }
        pArg1->n1710 = sub_00000001408AF240((Object_1408AF240*)pArg1->p168);
        return;
    }
    sub_0000000140FAAF80(pArg1);
}
