// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14329CA60;
struct Object_14329CA60_1;
struct Object_14329CA60_2;
struct Object_14329CA60_3;
struct Object_14329CA60_4;
struct Object_14329CA60_5;
struct Object_14329CA60_6;
struct Object_14329CA60_7;
struct Object_14329CA60_8;
struct Object_14329CA60_8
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
    virtual void Slot40(void*);
};
struct Object_14329CA60_7
{
    char _unk0x00[0x20];
    Object_14329CA60_8 t20;                 // 0x20
};
struct Object_14329CA60_6
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
    char _unk0x30[0x10];
    void* p40;                              // 0x40
};
struct Object_14329CA60_5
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
    virtual void Slot12(void*, void*);
};
struct Object_14329CA60_4
{
    void* _unk0x00[4];
};
struct Object_14329CA60_3
{
    void* _unk0x00[4];
};
struct Object_14329CA60_2
{
    void* _unk0x00[4];
};
struct Object_14329CA60_1
{
    void* _unk0x00[5];
};
struct Object_14329CA60
{
    char _unk0x00[0x8];
    Object_14329CA60_5* p08;                // 0x08
    Object_14329CA60_7* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001433D4870(void*, void*, void*, void*, void*, void*);   // 0x00000001433D4870

// 0x000000014329CA60
void sub_000000014329CA60(Object_14329CA60* pArg1, Object_14329CA60_6* pArg2)
{
    if (pArg1->n18 >= 2)
    {
        Object_14329CA60_1 tLocal1;
        sub_000000014101C9F0(&tLocal1);
        Object_14329CA60_2 tLocal2;
        sub_000000014101C9F0(&tLocal2);
        Object_14329CA60_3 tLocal3;
        sub_000000014101C9F0(&tLocal3);
        Object_14329CA60_4 tLocal4;
        sub_000000014101C9F0(&tLocal4);
        pArg1->p08->Slot12(pArg2->p00, &tLocal1);
        pArg1->p08->Slot12(pArg2->p10, &tLocal2);
        pArg1->p08->Slot12(pArg2->p28, &tLocal3);
        if (pArg2->p40)
            pArg1->p08->Slot12(pArg2->p40, &tLocal4);
        if (!sub_00000001433D4870(pArg1->p20, pArg2, &tLocal1, &tLocal2, &tLocal3, &tLocal4))
        {
            void* pLocal5;
            Object_14101D360* pLocal6 = (Object_14101D360*)(&pLocal5);
            void* pLocal7;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal7, 2, (void*)"pm_debug::ComputeCmdList::TraceRays", *(void**)sub_000000014101D360(pLocal6, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot40(pArg2);
}
