// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143298770;
struct Object_143298770_1;
struct Object_143298770_2;
struct Object_143298770_3;
struct Object_143298770_4;
struct Object_143298770_5;
struct Object_143298770_6;
struct Object_143298770_7;
struct Object_143298770_8;
struct Object_143298770_8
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
struct Object_143298770_7
{
    char _unk0x00[0x20];
    Object_143298770_8 t20;                 // 0x20
};
struct Object_143298770_6
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
    char _unk0x30[0x10];
    void* p40;                              // 0x40
};
struct Object_143298770_5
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
struct Object_143298770_4
{
    void* _unk0x00[4];
};
struct Object_143298770_3
{
    void* _unk0x00[4];
};
struct Object_143298770_2
{
    void* _unk0x00[4];
};
struct Object_143298770_1
{
    void* _unk0x00[4];
};
struct Object_143298770
{
    char _unk0x00[0x8];
    Object_143298770_5* p08;                // 0x08
    Object_143298770_7* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                      // 0x40
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001433D4870(void*, void*, void*, void*, void*, void*);   // 0x00000001433D4870

// 0x0000000143298770
void sub_0000000143298770(Object_143298770* pArg1, Object_143298770_6* pArg2)
{
    if (pArg1->n18 >= 2)
    {
        if (pArg1->n40)
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::TraceRays", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        Object_143298770_1 tLocal4;
        sub_000000014101C9F0(&tLocal4);
        Object_143298770_2 tLocal5;
        sub_000000014101C9F0(&tLocal5);
        Object_143298770_3 tLocal6;
        sub_000000014101C9F0(&tLocal6);
        Object_143298770_4 tLocal7;
        sub_000000014101C9F0(&tLocal7);
        pArg1->p08->Slot12(pArg2->p00, &tLocal4);
        pArg1->p08->Slot12(pArg2->p10, &tLocal5);
        pArg1->p08->Slot12(pArg2->p28, &tLocal6);
        if (pArg2->p40)
            pArg1->p08->Slot12(pArg2->p40, &tLocal7);
        if (!sub_00000001433D4870(pArg1->p20, pArg2, &tLocal4, &tLocal5, &tLocal6, &tLocal7))
        {
            void* pLocal8;
            Object_14101D360* pLocal9 = (Object_14101D360*)(&pLocal8);
            void* pLocal10;
            LogFmt((char*)pArg1 - 32, &pLocal10, 2, (void*)"pm_debug::CmdList::TraceRays", *(void**)sub_000000014101D360(pLocal9, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot40(pArg2);
}
