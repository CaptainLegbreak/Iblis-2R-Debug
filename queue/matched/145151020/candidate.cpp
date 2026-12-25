// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145151020;
struct Object_145151020_1;
struct Object_145151020_2;
struct Object_14515D460;
struct Object_145151020_2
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
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15(void*);
};
struct Object_145151020_1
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
    virtual void Slot13();
    virtual void* Slot14();
};
struct Object_145151020
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};
struct Object_14515D460
{
    char _unk0x00[0xB0];
};

class Debug
{
public:
    static void Trap();   // 0x00000001450398C0
};
bool sub_00000001451583A0(void*);   // 0x00000001451583A0
void* sub_0000000145158440(void*);   // 0x0000000145158440
void sub_000000014515D460(Object_14515D460*, void*);   // 0x000000014515D460
void sub_000000014515D510(void*, void*);   // 0x000000014515D510
void sub_0000000145A05C40(void*);   // 0x0000000145A05C40
void* sub_0000000145A05C90(void*, void*);   // 0x0000000145A05C90

// 0x0000000145151020
void sub_0000000145151020(Object_145151020* pArg1, void* pArg2, void* pArg3)
{
    if (!sub_00000001451583A0(&pArg1->n1E8))
        Debug::Trap();
    if (!sub_00000001451583A0(&pArg1->n1E8))
        return;
    Object_145151020_1* pLocal1 = (Object_145151020_1*)sub_0000000145158440(&pArg1->n1E8);
    Object_14515D460 tLocal2;
    sub_0000000145A05C90(&tLocal2, pLocal1->Slot14());
    sub_000000014515D460(&tLocal2, pArg3);
    sub_000000014515D510(&tLocal2, pArg2);
    Object_145151020_2* pLocal3 = (Object_145151020_2*)sub_0000000145158440(&pArg1->n1E8);
    pLocal3->Slot15(&tLocal2);
    sub_0000000145A05C40(&tLocal2);
}
