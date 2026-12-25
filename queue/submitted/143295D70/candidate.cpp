// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_143295D70;
struct Object_143295D70_1;
struct Object_143295D70_2;
struct Object_143295D70_3;
struct Object_143295D70_4;
struct Object_143295D70_5;
struct Object_143295D70_5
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
    virtual void Slot97(int, int, int);
};
struct Object_143295D70_4
{
    char _unk0x00[0x20];
    Object_143295D70_5 t20;                 // 0x20
};
struct Object_143295D70_3
{
    void* _unk0x00[2];
};
struct Object_143295D70_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_143295D70_1
{
    char _unk0x00[0x1AD];
    unsigned char n1AD;                     // 0x1AD
};
struct Object_143295D70
{
    char _unk0x00[0x8];
    Object_143295D70_2* p08;                // 0x08
    Object_143295D70_4* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    Object_143295D70_1* p20;                // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                      // 0x40
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001432AFBA0(int);   // 0x00000001432AFBA0
int sub_00000001432B1780(int, int);   // 0x00000001432B1780

// 0x0000000143295D70
void sub_0000000143295D70(Object_143295D70* pArg1, unsigned int nArg2, unsigned int nArg3, unsigned int nArg4)
{
    if (pArg1->n18 >= 2)
    {
        if (!pArg1->n40)
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::DrawMesh", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (Byte(pArg1->p20->n1AD) < Byte(1))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            LogFmt((char*)pArg1 - 32, &pLocal6, 2, (void*)"pm_debug::CmdList::DrawMesh", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
        if (!sub_00000001432AFBA0(sub_00000001432B1780(pArg1->p08->n2C, 1)) && (nArg2 == 0 || nArg3 == 0 || nArg4 == 0))
        {
            void* pLocal7;
            Object_14101D360* pLocal8 = (Object_14101D360*)(&pLocal7);
            void* pLocal9;
            LogFmt((char*)pArg1 - 32, &pLocal9, 2, (void*)"pm_debug::CmdList::DrawMesh", *(void**)sub_000000014101D360(pLocal8, 1), (void*)"Validate Failed");
        }
        if (nArg2 >= 0x10000)
        {
            void* pLocal10;
            Object_14101D360* pLocal11 = (Object_14101D360*)(&pLocal10);
            void* pLocal12;
            LogFmt((char*)pArg1 - 32, &pLocal12, 2, (void*)"pm_debug::CmdList::DrawMesh", *(void**)sub_000000014101D360(pLocal11, 1), (void*)"Validate Failed");
        }
        if (nArg3 >= 0x10000)
        {
            void* pLocal13;
            Object_14101D360* pLocal14 = (Object_14101D360*)(&pLocal13);
            void* pLocal15;
            LogFmt((char*)pArg1 - 32, &pLocal15, 2, (void*)"pm_debug::CmdList::DrawMesh", *(void**)sub_000000014101D360(pLocal14, 1), (void*)"Validate Failed");
        }
        if (nArg4 >= 0x10000)
        {
            void* pLocal16;
            Object_14101D360* pLocal17 = (Object_14101D360*)(&pLocal16);
            void* pLocal18;
            LogFmt((char*)pArg1 - 32, &pLocal18, 2, (void*)"pm_debug::CmdList::DrawMesh", *(void**)sub_000000014101D360(pLocal17, 1), (void*)"Validate Failed");
        }
        if ((unsigned long long)nArg2 * (unsigned long long)nArg3 * (unsigned long long)nArg4 > 0x400000)
        {
            void* pLocal19;
            Object_14101D360* pLocal20 = (Object_14101D360*)(&pLocal19);
            Object_143295D70_3 tLocal21;
            LogFmt((char*)pArg1 - 32, &tLocal21, 2, (void*)"pm_debug::CmdList::DrawMesh", *(void**)sub_000000014101D360(pLocal20, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot97(nArg2, nArg3, nArg4);
}
