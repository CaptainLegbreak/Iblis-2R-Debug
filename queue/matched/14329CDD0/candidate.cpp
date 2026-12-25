// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_14329CDD0;
struct Object_14329CDD0_1;
struct Object_14329CDD0_2;
struct Object_14329CDD0_3;
struct Object_14329CDD0_3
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
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46(void*, bool, bool, int);
};
struct Object_14329CDD0_2
{
    char _unk0x00[0x20];
    Object_14329CDD0_3 t20;                 // 0x20
};
struct Object_14329CDD0_1
{
    void* _unk0x00[2];
};
struct Object_14329CDD0
{
    char _unk0x00[0x10];
    Object_14329CDD0_2* p10;                // 0x10
    unsigned int n18;                       // 0x18
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0

// 0x000000014329CDD0
void sub_000000014329CDD0(Object_14329CDD0* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, int nArg5)
{
    if (pArg1->n18 >= 2 && Byte(nArg3) == Byte(nArg4))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        Object_14329CDD0_1 tLocal3;
        sub_000000014327DCC0((char*)pArg1 - 32, &tLocal3, 2, (void*)"pm_debug::ComputeCmdList::EndTransition", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    (&pArg1->p10->t20)->Slot46(pArg2, *(bool*)&nArg3, *(bool*)&nArg4, nArg5);
}
