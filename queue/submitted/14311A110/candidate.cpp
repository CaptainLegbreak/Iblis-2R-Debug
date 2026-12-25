// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14311A110;
struct Object_14311A110_1;
struct Object_14311A110_2;
struct Object_14311A110_2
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
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31(void*, int, int, int, void*);
};
struct Object_14311A110_1
{
    char _unk0x00[0x10];
    Object_14311A110_2* p10;                // 0x10
};
struct Object_14311A110
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B86AB0(void*, void*, void*);   // 0x0000000142B86AB0
void* sub_0000000143141F20();   // 0x0000000143141F20

// 0x000000014311A110
void sub_000000014311A110(Object_14311A110* pArg1, Object_14311A110_1* pArg2)
{
    if (sub_0000000143141F20())
    {
        unsigned char* pLocal1 = sub_0000000142B78350();
        void* pLocal2 = pArg1->p28;
        void* pLocal3 = pArg1->p20;
        sub_0000000142B86AB0(pLocal1, pLocal3, pLocal2);
        void* pLocal4 = sub_0000000143141F20();
        pArg2->p10->Slot31(pArg1->p20, 0, 3, 1, &pLocal4);
    }
}
