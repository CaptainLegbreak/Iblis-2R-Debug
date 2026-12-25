// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140384160_Arg;
struct Buffer;
struct D2ButtonWidgetStrc;
struct Object_140356B90;
struct Object_14402BD40;
struct Object_14402BD40_1;
struct Object_14402BD40_2;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct Object_14402BD40_2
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
    virtual void Slot24(bool);
};
struct Object_14402BD40_1
{
    char _unk0x00[0x2A0];
    Object_14402BD40_2* p2A0;               // 0x2A0
    D2ButtonWidgetStrc* p2A8;               // 0x2A8
};
struct Object_14402BD40
{
    void* p00;                              // 0x00
    Object_14402BD40_1* p08;                // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_0000000140385CB0(void*);   // 0x0000000140385CB0
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415DAB10(D2ButtonWidgetStrc*);   // 0x00000001415DAB10
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void sub_000000014402B9E0(void*);   // 0x000000014402B9E0

// 0x000000014402BD40
void sub_000000014402BD40(Object_14402BD40* pArg1, void* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    bool bLocal2 = sub_0000000143C5C820(pArg2, &tLocal1);
    if (bLocal2)
        sub_000000014402B9E0(pArg1->p00);
    else
    {
        Object_140356B90 tLocal3;
        sub_0000000140385CB0(&tLocal3);
        sub_0000000141590370(sub_000000014033DC20(&tLocal1), sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strOk")), &tLocal3, 0);
        sub_0000000140356B90(&tLocal3);
        pArg1->p08->p2A0->Slot24(true);
        sub_00000001415DAB10(pArg1->p08->p2A8);
    }
    FreeBuffer(tLocal1);
}
