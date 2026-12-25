// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143295650;
struct Object_143295650_1;
struct Object_143295650_2;
struct Object_143295650_3;
struct Object_143295650_4;
struct Object_1433D3EF0;
struct Object_1433D3EF0_1;
struct Object_143295650_4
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
    virtual void Slot94(void*);
};
struct Object_143295650_3
{
    char _unk0x00[0x20];
    Object_143295650_4 t20;                 // 0x20
};
struct Object_143295650_2
{
    void* _unk0x00[2];
};
struct Object_143295650_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_143295650
{
    char _unk0x00[0x8];
    Object_143295650_1* p08;                // 0x08
    Object_143295650_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    Object_1433D3EF0_1* p20;                // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                      // 0x40
};
struct Object_1433D3EF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001432AFBA0(int);   // 0x00000001432AFBA0
int sub_00000001432B1780(int, int);   // 0x00000001432B1780
bool sub_00000001433D3EF0(Object_1433D3EF0_1*, Object_1433D3EF0*);   // 0x00000001433D3EF0

// 0x0000000143295650
void sub_0000000143295650(Object_143295650* pArg1, Object_1433D3EF0* pArg2)
{
    if (pArg1->n18 >= 2)
    {
        if (!pArg1->n40)
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::DrawIndexed", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (!sub_00000001433D3EF0(pArg1->p20, pArg2))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal6, 2, (void*)"pm_debug::CmdList::DrawIndexed", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
        if (!sub_00000001432AFBA0(sub_00000001432B1780(pArg1->p08->n2C, 1)) && (pArg2->n00 == 0 || pArg2->n04 == 0))
        {
            void* pLocal7;
            Object_14101D360* pLocal8 = (Object_14101D360*)(&pLocal7);
            Object_143295650_2 tLocal9;
            pmApiObject::LogFmt((char*)pArg1 - 32, &tLocal9, 2, (void*)"pm_debug::CmdList::DrawIndexed", *(void**)sub_000000014101D360(pLocal8, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot94(pArg2);
}
