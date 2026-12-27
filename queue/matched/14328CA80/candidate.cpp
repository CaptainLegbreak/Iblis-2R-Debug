// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14328CA80;
struct Object_14328CA80_1;
struct Object_14328CA80_2;
struct Object_14328CA80_3;
struct Object_14328CA80_3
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
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot110(void*, void*, void*, bool, void*);
};
struct Object_14328CA80_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
};
struct Object_14328CA80_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_14328CA80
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
    virtual int Slot16(bool, bool);
    char _unk0x08[0x18];
    Object_14328CA80_3* p20;                // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
unsigned char pmIsMultisampleType(unsigned char);   // 0x00000001433CB2E0
bool sub_00000001433D0BD0(void*, void*, int);   // 0x00000001433D0BD0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014328CA80
void* sub_000000014328CA80(Object_14328CA80* pArg1, void* pArg2, Object_14328CA80_2* pArg3, Object_14328CA80_1* pArg4, unsigned char nArg5, void* pArg6)
{
    int nLocal1 = pArg1->Slot16(*(bool*)&pArg4->n08, *(bool*)&pArg4->n28);
    if (!sub_00000001433D0BD0(pArg1->p30, pArg4, nLocal1))
    {
        void* pLocal2;
        Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
        LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateEsramTexture", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Validate Failed");
        return pArg2;
    }
    if (pmIsMultisampleType(pArg4->n00))
    {
        void* pLocal4;
        Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
        void* pLocal6;
        LogFmt(pArg1, &pLocal6, 2, (void*)"pm_debug::Device::CreateEsramTexture", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
    }
    if (!sub_00000001430C3A80(sub_00000001430C3AB0(pArg4->n04, 4)))
    {
        void* pLocal7;
        Object_14101D360* pLocal8 = (Object_14101D360*)(&pLocal7);
        void* pLocal9;
        LogFmt(pArg1, &pLocal9, 2, (void*)"pm_debug::Device::CreateEsramTexture", *(void**)sub_000000014101D360(pLocal8, 1), (void*)"Validate Failed");
    }
    if (pArg3[0].p00)
    {
        void* pLocal10;
        Object_14101D360* pLocal11 = (Object_14101D360*)(&pLocal10);
        void* pLocal12;
        LogFmt(pArg1, &pLocal12, 2, (void*)"pm_debug::Device::CreateEsramTexture", *(void**)sub_000000014101D360(pLocal11, 1), (void*)"Validate Failed");
    }
    if (pArg3[1].p00)
    {
        void* pLocal13;
        Object_14101D360* pLocal14 = (Object_14101D360*)(&pLocal13);
        void* pLocal15;
        LogFmt(pArg1, &pLocal15, 2, (void*)"pm_debug::Device::CreateEsramTexture", *(void**)sub_000000014101D360(pLocal14, 1), (void*)"Validate Failed");
    }
    if (pArg3[2].p00)
    {
        void* pLocal16;
        Object_14101D360* pLocal17 = (Object_14101D360*)(&pLocal16);
        void* pLocal18;
        LogFmt(pArg1, &pLocal18, 2, (void*)"pm_debug::Device::CreateEsramTexture", *(void**)sub_000000014101D360(pLocal17, 1), (void*)"Validate Failed");
    }
    pArg1->p20->Slot110(pArg2, pArg3, pArg4, *(bool*)&nArg5, pArg6);
    return pArg2;
}
