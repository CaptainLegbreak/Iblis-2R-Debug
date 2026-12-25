// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432961F0;
struct Object_1432961F0_1;
struct Object_1432961F0_2;
struct Object_1432961F0_3;
struct Object_1432961F0_4;
struct Object_1432961F0_5;
struct Object_1432961F0_6;
struct Object_1432961F0_7;
struct Object_1432961F0_7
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
    virtual void Slot102(void*, void*);
};
struct Object_1432961F0_6
{
    char _unk0x00[0x20];
    Object_1432961F0_7 t20;                 // 0x20
};
struct Object_1432961F0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1432961F0_4
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1432961F0_3
{
    void* _unk0x00[4];
};
struct Object_1432961F0_2
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x87];
    unsigned char nE8;                      // 0xE8
};
struct Object_1432961F0_1
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                      // 0x1B0
};
struct Object_1432961F0
{
    char _unk0x00[0x8];
    Object_1432961F0_2* p08;                // 0x08
    Object_1432961F0_6* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    Object_1432961F0_1* p20;                // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void* sub_00000001432B0DE0(void*);   // 0x00000001432B0DE0
void* sub_00000001432BCF00(void*, void*, void*);   // 0x00000001432BCF00
bool sub_00000001433D3800(void*, unsigned char, unsigned char);   // 0x00000001433D3800

// 0x00000001432961F0
void sub_00000001432961F0(Object_1432961F0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 >= 2)
    {
        if (!pArg1->n40 || !(pArg1->p20->n1B0 >> 20 & 1))
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::ClearWithTileShader", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (pArg2)
        {
            void* pLocal4;
            sub_0000000140A26B90(&pLocal4, &pArg1->p08->n60);
            Object_1432961F0_3 tLocal5;
            Object_1432961F0_4* pLocal6 = (Object_1432961F0_4*)(&((Object_1432961F0_5*)sub_00000001432B0DE0(sub_00000001432BCF00(&pArg1->p08->nE8, &tLocal5, &pArg2)))->n08);
            if (!sub_00000001433D3800(pArg1->p20, pLocal6->n00, pLocal6->n01))
            {
                void* pLocal7;
                Object_14101D360* pLocal8 = (Object_14101D360*)(&pLocal7);
                void* pLocal9;
                pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal9, 2, (void*)"pm_debug::CmdList::ClearWithTileShader", *(void**)sub_000000014101D360(pLocal8, 1), (void*)"Validate Failed");
            }
            sub_0000000140A26BD0(&pLocal4);
        }
    }
    (&pArg1->p10->t20)->Slot102(pArg2, pArg3);
}
