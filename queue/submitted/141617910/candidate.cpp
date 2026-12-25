// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416171B0;
struct Object_141617910;
struct Object_141617910_1;
struct Object_141617910_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_141617910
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
    virtual void Slot19(void*);
};
struct Object_1416171B0
{
    char _unk0x00[0x5C8];
    unsigned char n5C8;                     // 0x5C8
    char _unk0x5C9[0x3];
    float f5CC;                             // 0x5CC
};

void* sub_0000000140539080(void*, void*, void*);   // 0x0000000140539080
void* sub_00000001416171B0(Object_1416171B0*);   // 0x00000001416171B0
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0

// 0x0000000141617910
void sub_0000000141617910(Object_1416171B0* pArg1, float fArg2)
{
    Object_141617910* pLocal1 = (Object_141617910*)sub_00000001416171B0(pArg1);
    if (pLocal1)
    {
        Object_141617910_1 tLocal2;
        pLocal1->Slot19(&tLocal2);
        float fLocal3 = pArg1->f5CC + fArg2 / (float)(pArg1->n5C8 ? tLocal2.n00 : tLocal2.n04);
        float fLocal4 = 1.0f;
        float fLocal5 = 0.0f;
        fLocal3 = *(float*)sub_0000000140539080(&fLocal3, &fLocal5, &fLocal4);
        sub_00000001416172B0(pArg1, fLocal3, 1);
    }
}
