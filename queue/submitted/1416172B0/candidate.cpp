// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140356B90;
struct Object_1416171B0;
struct Object_1416172B0;
struct Object_141697F60;
struct UISystem;
struct sub_000000014035B680_Arg;
struct sub_000000014035B680_Arg
{
    sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
    char _unk0x00[0x88];
};
struct Object_1416172B0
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
    virtual void Slot13(float, bool);
};
struct Object_140356B90
{
    char _unk0x00[0x120];
};
struct Object_1416171B0
{
    char _unk0x00[0x5C8];
    unsigned char n5C8;                     // 0x5C8
    char _unk0x5C9[0x3];
    float f5CC;                             // 0x5CC
    char _unk0x5D0[0xC0];
    Object_141697F60* p690;                 // 0x690
};
struct UISystem
{
    void Broadcast();   // 0x000000014158E890
};

void* sub_0000000140355A80(void*, sub_000000014035B680_Arg, sub_000000014035B680_Arg);   // 0x0000000140355A80
// iblis: differs its verified types are not declared in this unit
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_00000001416171B0(Object_1416171B0*);   // 0x00000001416171B0
void sub_0000000141697F60(Object_141697F60*, float, unsigned char);   // 0x0000000141697F60

// 0x00000001416172B0
void sub_00000001416172B0(Object_1416171B0* pArg1, float fArg2, unsigned char nArg3)
{
    Object_1416172B0* pLocal1 = (Object_1416172B0*)sub_00000001416171B0(pArg1);
    if (pLocal1)
    {
        pArg1->f5CC = fArg2;
        pLocal1->Slot13(pArg1->f5CC, *(bool*)&pArg1->n5C8);
        Object_141697F60* pLocal2 = pArg1->p690;
        sub_0000000141697F60(pLocal2, pArg1->f5CC, nArg3);
        if (nArg3)
        {
            Object_140356B90 tLocal3;
            ((UISystem*)sub_0000000140355A80(&tLocal3, sub_000000014035B680_Arg((void*)"ScrollController", (void*)16), sub_000000014035B680_Arg((void*)"ManualScrollInput", (void*)17)))->Broadcast();
            sub_0000000140356B90(&tLocal3);
        }
    }
}
