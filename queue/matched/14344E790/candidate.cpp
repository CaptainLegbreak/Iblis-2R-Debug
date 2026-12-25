// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14344E6C0;
struct Object_14344E790;
struct Object_14344E790_1;
struct Object_14344E790_2;
struct Object_14344E790_2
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
    virtual void Slot12();
    virtual void Slot13(int, int);
};
struct Object_14344E790_1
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
    virtual void Slot12();
    virtual void* Slot13(int, int);
};
struct Object_14344E790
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
    virtual void Slot12();
    virtual void* Slot13(int, int);
};

void sub_000000014344E6C0(Object_14344E6C0**, int, void*);   // 0x000000014344E6C0

// 0x000000014344E790
void sub_000000014344E790(Object_14344E790_1* pArg1, void* pArg2)
{
    Object_14344E790* pLocal1 = (Object_14344E790*)pArg1->Slot13(0, 8);
    Object_14344E790_2* pLocal2 = (Object_14344E790_2*)pLocal1->Slot13(14, 27);
    pLocal2->Slot13(127, 159);
    sub_000000014344E6C0((Object_14344E6C0**)pArg1, 0x10000, pArg2);
}
