// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D820;
struct Object_1432926E0;
struct Object_1432926E0_1;
struct Object_1432926E0_2;
struct Object_1432926E0_3;
struct Object_1432926E0_4;
struct Object_1432926E0_4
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
    virtual void Slot11(void*, void*, void*);
};
struct Object_1432926E0_3
{
    char _unk0x00[0x20];
    Object_1432926E0_4 t20;                 // 0x20
};
struct Object_1432926E0_2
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
    virtual void Slot10(void*, void*);
    virtual void Slot11();
    virtual void Slot12(void*, void*);
};
struct Object_1432926E0_1
{
    char _unk0x00[0x20];
};
struct Object_1432926E0
{
    char _unk0x00[0x8];
    Object_1432926E0_2* p08;                // 0x08
    Object_1432926E0_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x18];
    unsigned char n40;                      // 0x40
};
struct Object_14101D820
{
    char _unk0x00[0x50];
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001433D29B0(void*, void*, void*, void*);   // 0x00000001433D29B0

// 0x00000001432926E0
void sub_00000001432926E0(Object_1432926E0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->n18 >= 2)
    {
        if (pArg1->n40)
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::Copy", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        Object_14101D820 tLocal4;
        sub_000000014101D820(&tLocal4);
        Object_1432926E0_1 tLocal5;
        sub_000000014101C9F0(&tLocal5);
        pArg1->p08->Slot10(pArg2, &tLocal4);
        pArg1->p08->Slot12(pArg3, &tLocal5);
        if (!sub_00000001433D29B0(pArg1->p20, pArg4, &tLocal4, &tLocal5))
        {
            void* pLocal6;
            Object_14101D360* pLocal7 = (Object_14101D360*)(&pLocal6);
            void* pLocal8;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal8, 2, (void*)"pm_debug::CmdList::Copy", *(void**)sub_000000014101D360(pLocal7, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot11(pArg2, pArg3, pArg4);
}
