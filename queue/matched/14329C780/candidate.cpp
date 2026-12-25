// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14329C780;
struct Object_14329C780_1;
struct Object_14329C780_2;
struct Object_14329C780_3;
struct Object_14329C780_4;
struct Object_14329C780_5;
struct Object_14329C780_5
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
    virtual void Slot38(void*, int, void*, int);
};
struct Object_14329C780_4
{
    char _unk0x00[0x20];
    Object_14329C780_5 t20;                 // 0x20
};
struct Object_14329C780_3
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
struct Object_14329C780_2
{
    void* _unk0x00[5];
};
struct Object_14329C780_1
{
    void* _unk0x00[4];
};
struct Object_14329C780
{
    char _unk0x00[0x8];
    Object_14329C780_3* p08;                // 0x08
    Object_14329C780_4* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001433D36F0(void*, void*, unsigned int, void*, int);   // 0x00000001433D36F0

// 0x000000014329C780
void sub_000000014329C780(Object_14329C780* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5)
{
    if (pArg1->n18 >= 2)
    {
        if (!pArg2)
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::ComputeCmdList::EmitAccelCompactSize", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (!pArg4)
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            LogFmt((char*)pArg1 - 32, &pLocal6, 2, (void*)"pm_debug::ComputeCmdList::EmitAccelCompactSize", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
        Object_14329C780_1 tLocal7;
        sub_000000014101C9F0(&tLocal7);
        Object_14329C780_2 tLocal8;
        sub_000000014101C9F0(&tLocal8);
        pArg1->p08->Slot12(pArg2, &tLocal8);
        pArg1->p08->Slot12(pArg4, &tLocal7);
        if (!sub_00000001433D36F0(pArg1->p20, &tLocal8, nArg3, &tLocal7, nArg5))
        {
            void* pLocal9;
            Object_14101D360* pLocal10 = (Object_14101D360*)(&pLocal9);
            void* pLocal11;
            LogFmt((char*)pArg1 - 32, &pLocal11, 2, (void*)"pm_debug::ComputeCmdList::EmitAccelCompactSize", *(void**)sub_000000014101D360(pLocal10, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot38(pArg2, nArg3, pArg4, nArg5);
}
