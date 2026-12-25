// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_14328C700;
struct Object_14328C700_1;
struct Object_14328C700_2;
struct Object_14328C700_3;
struct Object_14328C700_4;
struct Object_14328C700_5;
struct Object_14328C700_6;
struct Object_14328C700_6
{
    char _unk0x00[0x10];
};
struct Object_14328C700_5
{
    char _unk0x00[0x10];
};
struct Object_14328C700_4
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
    virtual void Slot11(void*, void*);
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
    virtual void* Slot48(void*, void*);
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
    virtual void Slot107(void*, void*, void*, bool, void*);
};
struct Object_14328C700_3
{
    void* _unk0x00[3];
};
struct Object_14328C700_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_14328C700_1
{
    char _unk0x00[0x1AA];
    unsigned char n1AA;                     // 0x1AA
};
struct Object_14328C700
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
    Object_14328C700_4* p20;                // 0x20
    char _unk0x28[0x8];
    Object_14328C700_1* p30;                // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000142D8E150(void*);   // 0x0000000142D8E150
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001433CE990(void*, void*, void*);   // 0x00000001433CE990
bool sub_00000001433CE9F0(void*, void*, void*, void*, void*);   // 0x00000001433CE9F0
bool sub_00000001433D0BD0(void*, void*, int);   // 0x00000001433D0BD0

// 0x000000014328C700
void* sub_000000014328C700(Object_14328C700* pArg1, void* pArg2, void** pArg3, Object_14328C700_2* pArg4, unsigned char nArg5, void* pArg6)
{
    if (Byte(pArg1->p30->n1AA) < Byte(1))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        void* pLocal3;
        LogFmt(pArg1, &pLocal3, 2, (void*)"pm_debug::Device::CreateTexture", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    int nLocal4 = pArg1->Slot16(*(bool*)&pArg4->n08, *(bool*)&pArg4->n28);
    if (!sub_00000001433D0BD0(pArg1->p30, pArg4, nLocal4))
    {
        void* pLocal5;
        Object_14101D360* pLocal6 = (Object_14101D360*)(&pLocal5);
        LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateTexture", *(void**)sub_000000014101D360(pLocal6, 1), (void*)"Validate Failed");
        return pArg2;
    }
    if (*pArg3)
    {
        Object_14328C700_3 tLocal7;
        sub_0000000142D8E150(&tLocal7);
        pArg1->p20->Slot11(*pArg3, &tLocal7);
        Object_14328C700_5 tLocal8;
        if (!sub_00000001433CE9F0(pArg1->p30, pArg3, pArg1->p20->Slot48(&tLocal8, pArg4), pArg4, &tLocal7))
        {
            void* pLocal9;
            Object_14101D360* pLocal10 = (Object_14101D360*)(&pLocal9);
            LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateTexture", *(void**)sub_000000014101D360(pLocal10, 1), (void*)"Validate Failed");
            return pArg2;
        }
    }
    else
    {
        Object_14328C700_6 tLocal11;
        if (!sub_00000001433CE990(pArg1->p30, pArg3, pArg1->p20->Slot48(&tLocal11, pArg4)))
        {
            void* pLocal12;
            Object_14101D360* pLocal13 = (Object_14101D360*)(&pLocal12);
            LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateTexture", *(void**)sub_000000014101D360(pLocal13, 1), (void*)"Validate Failed");
            return pArg2;
        }
    }
    pArg1->p20->Slot107(pArg2, pArg3, pArg4, *(bool*)&nArg5, pArg6);
    return pArg2;
}
