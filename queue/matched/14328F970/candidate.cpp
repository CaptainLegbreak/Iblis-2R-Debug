// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_14328F970;
struct Object_14328F970_1;
struct Object_14328F970_2;
struct Object_14328F970_3;
struct Object_14328F970_4;
struct Object_14328F970_4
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
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void Slot114();
    virtual void Slot115();
    virtual void Slot116();
    virtual void Slot117();
    virtual void Slot118();
    virtual void Slot119();
    virtual void Slot120();
    virtual void Slot121();
    virtual void Slot122();
    virtual void Slot123();
    virtual void Slot124();
    virtual void Slot125();
    virtual void Slot126();
    virtual void Slot127(void*);
};
struct Object_14328F970_3
{
    char _unk0x00[0x10];
};
struct Object_14328F970_2
{
    char _unk0x00[0x310];
};
struct Object_14328F970_1
{
    char _unk0x00[0x310];
};
struct Object_14328F970
{
    char _unk0x00[0x20];
    Object_14328F970_4* p20;                // 0x20
    unsigned int n28;                       // 0x28
    char _unk0x2C[0x34];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x167];
    unsigned char n1C8;                     // 0x1C8
    unsigned char n1C9;                     // 0x1C9
};

void sub_0000000140940CE0(void*, void*, void*);   // 0x0000000140940CE0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_00000001419B0410(void*, void*);   // 0x00000001419B0410
int sub_0000000142F387F0(void*);   // 0x0000000142F387F0
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the types here are placeholders, and the code is the same
bool bcIsRootPath(char*);   // 0x000000014378E300
bool sub_00000001437975D0(void*);   // 0x00000001437975D0

// 0x000000014328F970
void sub_000000014328F970(Object_14328F970* pArg1, Object_14328F970_1* pArg2)
{
    if (pArg1->n28 >= 2)
    {
        void* pLocal1;
        sub_0000000140A26B90(&pLocal1, &pArg1->n60);
        if (!pArg2)
        {
            void* pLocal2;
            Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
            void* pLocal4;
            LogFmt(pArg1, &pLocal4, 2, (void*)"pm_debug::Device::SetCaptureFilePathTemplate", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Validate Failed");
        }
        if (Byte(pArg1->n1C9) != Byte(2))
        {
            void* pLocal5;
            Object_14101D360* pLocal6 = (Object_14101D360*)(&pLocal5);
            void* pLocal7;
            LogFmt(pArg1, &pLocal7, 2, (void*)"pm_debug::Device::SetCaptureFilePathTemplate", *(void**)sub_000000014101D360(pLocal6, 1), (void*)"Validate Failed");
        }
        pArg1->n1C8 = 1;
        Object_14328F970_1* pLocal8 = pArg2;
        if (!bcIsRootPath((char*)pLocal8))
        {
            Object_14328F970_1 tLocal9;
            int nLocal10 = sub_0000000142F387F0(&tLocal9);
            sub_0000000140940CE0(&tLocal9, &tLocal9, pLocal8);
            pLocal8 = &tLocal9;
        }
        Object_14328F970_2 tLocal11;
        sub_00000001419B0410(&tLocal11, pLocal8);
        if (sub_00000001437975D0(pLocal8))
        {
            void* pLocal12;
            Object_14101D360* pLocal13 = (Object_14101D360*)(&pLocal12);
            void* pLocal14;
            LogFmt(pArg1, &pLocal14, 2, (void*)"pm_debug::Device::SetCaptureFilePathTemplate", *(void**)sub_000000014101D360(pLocal13, 1), (void*)"Validate Failed");
        }
        if (!sub_00000001437975D0(&tLocal11))
        {
            void* pLocal15;
            Object_14101D360* pLocal16 = (Object_14101D360*)(&pLocal15);
            Object_14328F970_3 tLocal17;
            LogFmt(pArg1, &tLocal17, 2, (void*)"pm_debug::Device::SetCaptureFilePathTemplate", *(void**)sub_000000014101D360(pLocal16, 1), (void*)"Validate Failed");
        }
        sub_0000000140A26BD0(&pLocal1);
    }
    pArg1->p20->Slot127(pArg2);
}
