// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D820;
struct Object_14328BF30;
struct Object_14328BF30_1;
struct Object_14328BF30_2;
struct Object_14328BF30_3;
struct Object_143291B20;
struct Object_143291B20_1;
struct Object_143291B20_2;
struct Object_14328BF30_3
{
    void* _unk0x00[4];
};
struct Object_14328BF30_2
{
    void* _unk0x00[2];
};
struct Object_14328BF30_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                      // 0x1B0
};
struct Object_14328BF30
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
    virtual void Slot10(void*, void*);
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
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113(void*, void*, void*);
};
struct Object_14101D820
{
    char _unk0x00[0x48];
};
struct Object_143291B20_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned int n10;                       // 0x10
};
struct Object_143291B20_2
{
    char _unk0x00[0x20];
    Object_14328BF30* p20;                  // 0x20
    char _unk0x28[0x8];
    Object_14328BF30_1* p30;                // 0x30
    char _unk0x38[0x28];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xC7];
    unsigned char n128;                     // 0x128
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000143291B20(Object_143291B20_2*, Object_143291B20_1*, Object_143291B20*);   // 0x0000000143291B20
void* sub_00000001432A8720(void*, void*, void*);   // 0x00000001432A8720
void* sub_00000001432BE350(void*, void*, void*);   // 0x00000001432BE350
bool sub_00000001433D1A90(void*, void*);   // 0x00000001433D1A90
bool sub_00000001433D1B10(void*, void*, void*, int);   // 0x00000001433D1B10

// 0x000000014328BF30
void* sub_000000014328BF30(Object_143291B20_2* pArg1, void** pArg2, Object_143291B20_1* pArg3, void* pArg4)
{
    if (pArg3->p00)
    {
        Object_14101D820 tLocal1;
        sub_000000014101D820(&tLocal1);
        pArg1->p20->Slot10(pArg3->p00, &tLocal1);
        if (!sub_00000001433D1B10(pArg1->p30, pArg3, &tLocal1, 2))
        {
            void* pLocal2;
            Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
            LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateRWTextureView", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Validate Failed");
            return pArg2;
        }
        if (!(pArg1->p30->n1B0 >> 7 & 1) && pArg3->n10 > 1)
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateRWTextureView", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
            return pArg2;
        }
    }
    else if (!sub_00000001433D1A90(pArg1->p30, pArg3))
    {
        void* pLocal6;
        Object_14101D360* pLocal7 = (Object_14101D360*)(&pLocal6);
        LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateRWTextureView", *(void**)sub_000000014101D360(pLocal7, 1), (void*)"Validate Failed");
        return pArg2;
    }
    void* pLocal8;
    pArg1->p20->Slot113(&pLocal8, pArg3, pArg4);
    if (sub_000000014101F7F0((unsigned char*)(&pLocal8)))
    {
        void* pLocal9;
        sub_0000000140A26B90(&pLocal9, &pArg1->n60);
        short nLocal10;
        sub_0000000143291B20(pArg1, pArg3, (Object_143291B20*)(&nLocal10));
        Object_14328BF30_2 tLocal11;
        sub_00000001432A8720(&tLocal11, pArg4, &nLocal10);
        Object_14328BF30_3 tLocal12;
        sub_00000001432BE350(&pArg1->n128, &tLocal12, &tLocal11);
        sub_0000000140A26BD0(&pLocal9);
    }
    *pArg2 = pLocal8;
    return pArg2;
}
