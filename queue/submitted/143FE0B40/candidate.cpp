// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407BC9C0;
struct Object_1408AF210;
struct Object_143FE0B40;
struct Object_143FE0B40_1;
struct Object_143FE0B40_1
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
struct Object_143FE0B40
{
    char _unk0x00[0x170];
    Object_1408AF210* p170;                 // 0x170
    char _unk0x178[0x50];
    unsigned char n1C8;                     // 0x1C8
};

void* sub_00000001407BC9C0(Object_1407BC9C0*, int);   // 0x00000001407BC9C0
int sub_00000001408AF210(Object_1408AF210*);   // 0x00000001408AF210
void sub_0000000143FEA530(void*);   // 0x0000000143FEA530

// 0x0000000143FE0B40
void sub_0000000143FE0B40(Object_143FE0B40* pArg1)
{
    if (pArg1->p170)
    {
        for (int nLocal1 = 0; nLocal1 < sub_00000001408AF210(pArg1->p170); ++nLocal1)
        {
            Object_1408AF210* pLocal2 = pArg1->p170;
            Object_143FE0B40_1* pLocal3 = (Object_143FE0B40_1*)sub_00000001407BC9C0((Object_1407BC9C0*)pLocal2, nLocal1);
            if (pLocal3)
            {
                pLocal3->Slot9(0);
                pLocal3->Slot10(0);
            }
        }
    }
    sub_0000000143FEA530(&pArg1->n1C8);
}
