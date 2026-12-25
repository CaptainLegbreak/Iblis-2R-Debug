// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ButtonWidgetStrc;
struct Object_1415DAAE0;
struct Object_141617540;
struct Object_141617540_1;
struct Object_141617540_1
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
};
struct Object_141617540
{
    char _unk0x00[0x558];
    unsigned char n558;                     // 0x558
    unsigned char n559;                     // 0x559
    char _unk0x55A[0x72];
    float f5CC;                             // 0x5CC
    char _unk0x5D0[0x88];
    D2ButtonWidgetStrc* p658;               // 0x658
    D2ButtonWidgetStrc* p660;               // 0x660
    char _unk0x668[0x28];
    Object_141617540_1* p690;               // 0x690
};
struct D2ButtonWidgetStrc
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
    virtual void Slot10(bool);
};

void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10

// 0x0000000141617540
void sub_0000000141617540(Object_141617540* pArg1, unsigned char nArg2)
{
    if (nArg2)
    {
        pArg1->p690->Slot25();
        sub_00000001415DAB10(pArg1->p658);
        sub_00000001415DAB10(pArg1->p660);
    }
    else
    {
        pArg1->f5CC = 0.0f;
        pArg1->p690->Slot24();
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p658);
        sub_00000001415DAAE0((Object_1415DAAE0*)pArg1->p660);
    }
    pArg1->n558 = nArg2;
    if (pArg1->n559)
    {
        pArg1->p658->Slot10(*(bool*)&nArg2);
        pArg1->p660->Slot10(*(bool*)&nArg2);
    }
}
