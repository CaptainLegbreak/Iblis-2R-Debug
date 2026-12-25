// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14328B1A0;
struct Object_14328B1A0_1;
struct Object_14328B1A0_2;
struct Object_14328B1A0_3;
struct Object_14328B1A0_3
{
    void* _unk0x00[5];
};
struct Object_14328B1A0_2
{
    void* _unk0x00[3];
};
struct Object_14328B1A0_1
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
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90(void*, void*, void*);
};
struct Object_14328B1A0
{
    char _unk0x00[0x20];
    Object_14328B1A0_1* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
    char _unk0x38[0x28];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x47];
    unsigned char nA8;                      // 0xA8
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014327DCC0(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
void* sub_00000001432A86B0(void*, void*, void*);   // 0x00000001432A86B0
void* sub_00000001432BDE10(void*, void*, void*);   // 0x00000001432BDE10
bool sub_00000001433CEDB0(void*, void*);   // 0x00000001433CEDB0

// 0x000000014328B1A0
void* sub_000000014328B1A0(Object_14328B1A0* pArg1, void** pArg2, void* pArg3, void** pArg4)
{
    if (!sub_00000001433CEDB0(pArg1->p30, pArg3))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        sub_000000014327DCC0(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateQueryPool", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        return pArg2;
    }
    void* pLocal3;
    pArg1->p20->Slot90(&pLocal3, pArg3, pArg4);
    if (*pArg4)
    {
        void* pLocal4;
        sub_0000000140A26B90(&pLocal4, &pArg1->n60);
        Object_14328B1A0_2 tLocal5;
        sub_00000001432A86B0(&tLocal5, pArg4, pArg3);
        Object_14328B1A0_3 tLocal6;
        sub_00000001432BDE10(&pArg1->nA8, &tLocal6, &tLocal5);
        sub_0000000140A26BD0(&pLocal4);
    }
    *pArg2 = pLocal3;
    return pArg2;
}
