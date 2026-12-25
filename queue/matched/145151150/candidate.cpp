// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_145151150;
struct Object_145151150_1;
struct Object_145151150_2;
struct Object_145151150_3;
struct Object_14515C080;
struct Object_145151150_3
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
struct Object_145151150_2
{
    char _unk0x00[0xB0];
};
struct Object_145151150_1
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
struct Object_145151150
{
    char _unk0x00[0x1E8];
    unsigned char n1E8;                     // 0x1E8
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
bool sub_0000000143DD0810(void*, void*);   // 0x0000000143DD0810
void* sub_0000000143DD0860(void*);   // 0x0000000143DD0860
void* sub_0000000143DD0880(void*);   // 0x0000000143DD0880
void* sub_0000000143DD0940(void*, void*);   // 0x0000000143DD0940
void* sub_0000000143DD0990(void*, void*);   // 0x0000000143DD0990
void Trap();   // 0x00000001450398C0
bool sub_00000001451583A0(void*);   // 0x00000001451583A0
void* sub_0000000145158440(void*);   // 0x0000000145158440
void* sub_000000014515C080(Object_14515C080*, LootFilterString*);   // 0x000000014515C080
void* sub_000000014515CD80(void*);   // 0x000000014515CD80
void* sub_000000014515E590(void*);   // 0x000000014515E590
void sub_0000000145A05C40(void*);   // 0x0000000145A05C40
void* sub_0000000145A05C90(void*, void*);   // 0x0000000145A05C90

// 0x0000000145151150
void sub_0000000145151150(Object_145151150* pArg1, LootFilterString* pArg2)
{
    if (!sub_00000001451583A0(&pArg1->n1E8))
        Trap();
    if (!sub_00000001451583A0(&pArg1->n1E8) || sub_00000001403975D0(pArg2))
        return;
    Object_145151150_1* pLocal1 = (Object_145151150_1*)sub_0000000145158440(&pArg1->n1E8);
    Object_145151150_2 tLocal2;
    sub_0000000145A05C90(&tLocal2, pLocal1->Slot14());
    Object_14515C080* pLocal3 = (Object_14515C080*)sub_000000014515CD80(&tLocal2);
    void* pLocal4 = sub_000000014515E590(pLocal3);
    void* pLocal5;
    sub_0000000143DD0940(pLocal4, &pLocal5);
    void* pLocal6;
    sub_0000000143DD0990(pLocal4, &pLocal6);
    for (; sub_0000000143DD0810(&pLocal5, &pLocal6); sub_0000000143DD0880(&pLocal5))
    {
        void* pLocal7;
        if ((pLocal7 = sub_0000000143DD0860(&pLocal5), sub_000000014034CF20(pLocal7, pArg2)))
        {
            sub_0000000145A05C40(&tLocal2);
            return;
        }
    }
    sub_000000014515C080(pLocal3, pArg2);
    Object_145151150_3* pLocal8 = (Object_145151150_3*)sub_0000000145158440(&pArg1->n1E8);
    pLocal8->Slot15(&tLocal2);
    sub_0000000145A05C40(&tLocal2);
}
