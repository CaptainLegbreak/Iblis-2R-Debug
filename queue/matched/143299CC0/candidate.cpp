// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143299CC0;
struct Object_143299CC0_1;
struct Object_143299CC0_2;
struct Object_143299CC0_2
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
    virtual void Slot56(void*, int, int, void*, int);
};
struct Object_143299CC0_1
{
    char _unk0x00[0x20];
    Object_143299CC0_2 t20;                 // 0x20
};
struct Object_143299CC0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_143299CC0_1* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void* sub_0000000143290710(void*, void*, void*, int, int, void*, int);   // 0x0000000143290710
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143299CC0
void sub_0000000143299CC0(Object_143299CC0* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    if (pArg1->n18 >= 2 && pArg1->n40)
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        void* pLocal3;
        pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::ResolveQueries", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    void* pLocal4;
    sub_0000000143290710(pArg1->p08, &pLocal4, pArg2, nArg3, nArg4, pArg5, nArg6);
    (&pArg1->p10->t20)->Slot56(pArg2, nArg3, nArg4, pArg5, nArg6);
}
