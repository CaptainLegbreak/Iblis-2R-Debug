// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14329C4E0;
struct Object_14329C4E0_1;
struct Object_14329C4E0_2;
struct Object_14329C4E0_3;
struct Object_14329C4E0_4;
struct Object_1433D35A0;
struct Object_1433D35A0_1;
struct Object_14329C4E0_4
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
    virtual void Slot37(void*);
};
struct Object_14329C4E0_3
{
    char _unk0x00[0x20];
    Object_14329C4E0_4 t20;                 // 0x20
};
struct Object_14329C4E0_2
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
struct Object_14329C4E0_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};
struct Object_14329C4E0
{
    char _unk0x00[0x8];
    Object_14329C4E0_2* p08;                // 0x08
    Object_14329C4E0_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};
struct Object_1433D35A0
{
    void* _unk0x00[4];
};
struct Object_1433D35A0_1
{
    void* _unk0x00[4];
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001433D35A0(void*, Object_1433D35A0_1*, unsigned int, Object_1433D35A0*, unsigned int);   // 0x00000001433D35A0
bool sub_00000001433D36A0(void*, unsigned char);   // 0x00000001433D36A0

// 0x000000014329C4E0
void sub_000000014329C4E0(Object_14329C4E0* pArg1, Object_14329C4E0_1* pArg2)
{
    if (pArg1->n18 >= 2)
    {
        if (!pArg2->p10)
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::ComputeCmdList::CopyAccel", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (!pArg2->p00)
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            LogFmt((char*)pArg1 - 32, &pLocal6, 2, (void*)"pm_debug::ComputeCmdList::CopyAccel", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
        Object_1433D35A0 tLocal7;
        sub_000000014101C9F0(&tLocal7);
        Object_1433D35A0_1 tLocal8;
        sub_000000014101C9F0(&tLocal8);
        pArg1->p08->Slot12(pArg2->p00, &tLocal7);
        pArg1->p08->Slot12(pArg2->p10, &tLocal8);
        if (!sub_00000001433D36A0(pArg1->p20, pArg2->n1C))
        {
            void* pLocal9;
            Object_14101D360* pLocal10 = (Object_14101D360*)(&pLocal9);
            void* pLocal11;
            LogFmt((char*)pArg1 - 32, &pLocal11, 2, (void*)"pm_debug::ComputeCmdList::CopyAccel", *(void**)sub_000000014101D360(pLocal10, 1), (void*)"Validate Failed");
        }
        if (!sub_00000001433D35A0(pArg1->p20, &tLocal8, pArg2->n18, &tLocal7, pArg2->n08))
        {
            void* pLocal12;
            Object_14101D360* pLocal13 = (Object_14101D360*)(&pLocal12);
            void* pLocal14;
            LogFmt((char*)pArg1 - 32, &pLocal14, 2, (void*)"pm_debug::ComputeCmdList::CopyAccel", *(void**)sub_000000014101D360(pLocal13, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot37(pArg2);
}
