// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14329BD60;
struct Object_14329BD60_1;
struct Object_14329BD60_2;
struct Object_14329BD60_3;
struct Object_14329BD60_4;
struct Object_14329BD60_4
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
    virtual void Slot31(int, int, int);
};
struct Object_14329BD60_3
{
    char _unk0x00[0x20];
    Object_14329BD60_4 t20;                 // 0x20
};
struct Object_14329BD60_2
{
    void* _unk0x00[2];
};
struct Object_14329BD60_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_14329BD60
{
    char _unk0x00[0x8];
    Object_14329BD60_1* p08;                // 0x08
    Object_14329BD60_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001432AFBA0(int);   // 0x00000001432AFBA0
int sub_00000001432B1780(int, int);   // 0x00000001432B1780

// 0x000000014329BD60
void sub_000000014329BD60(Object_14329BD60* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (pArg1->n18 >= 2 && !sub_00000001432AFBA0(sub_00000001432B1780(pArg1->p08->n2C, 2)) && (nArg2 == 0 || nArg3 == 0 || nArg4 == 0))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        Object_14329BD60_2 tLocal3;
        sub_000000014327DCC0((char*)pArg1 - 32, &tLocal3, 2, (void*)"pm_debug::ComputeCmdList::Dispatch", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    (&pArg1->p10->t20)->Slot31(nArg2, nArg3, nArg4);
}
