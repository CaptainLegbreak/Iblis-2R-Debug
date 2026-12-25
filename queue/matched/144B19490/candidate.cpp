// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B19490;
struct Object_144B19490_1;
struct Object_144B19490_2;
struct Object_144B19490_3;
struct Object_144B19490_4;
struct Object_144B19490_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};
struct Object_144B19490_3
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12(void*);
};
struct Object_144B19490_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2();
};
struct Object_144B19490_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
    Object_144B19490_3* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_144B19490
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual bool Slot8(void*);
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144B0C690();   // 0x0000000144B0C690
void* sub_0000000144B1A280(void*, void*);   // 0x0000000144B1A280
void sub_0000000144B1BA80(void*, void*);   // 0x0000000144B1BA80
void sub_0000000144E33560(void*, void*);   // 0x0000000144E33560

// 0x0000000144B19490
bool sub_0000000144B19490(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_144B19490_2* pArg5, Object_144B19490_4* pArg6, int nArg7)
{
    int nLocal1 = (int)((long long)nArg7 + 240);
    Object_144B19490* pLocal2 = (Object_144B19490*)sub_0000000144B0C690();
    if (pLocal2->Slot8((void*)(long long)nLocal1))
    {
        Object_144B19490_1* pLocal3 = (Object_144B19490_1*)operator new(32);
        Object_144B19490_1* pLocal4 = pLocal3;
        pLocal4->n00 = nArg3;
        pLocal4->n04 = nArg4;
        void* pLocal5 = pArg5->Slot2();
        pLocal4->p08 = pLocal5;
        void* pLocal6 = pLocal4->p08;
        sub_0000000144E33560(pLocal6, pArg5);
        Object_144B19490_3* pLocal7 = (Object_144B19490_3*)pArg6->Slot2();
        pLocal4->p10 = pLocal7;
        pLocal4->p10->Slot12(pArg6);
        pLocal4->n18 = nArg7;
        pLocal4->n1C = nLocal1;
        void* pLocal8 = pArg1;
        void* pLocal9 = sub_0000000144B1A280(pLocal8, &pArg2);
        sub_0000000144B1BA80(pLocal9, &pLocal4);
        return true;
    }
    return false;
}
