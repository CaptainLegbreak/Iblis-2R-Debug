// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D820;
struct Object_14329AFE0;
struct Object_14329AFE0_1;
struct Object_14329AFE0_2;
struct Object_14329AFE0_3;
struct Object_14329AFE0_4;
struct Object_14329AFE0_4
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
    virtual void Slot9(void*, void*);
};
struct Object_14329AFE0_3
{
    char _unk0x00[0x20];
    Object_14329AFE0_4 t20;                 // 0x20
};
struct Object_14329AFE0_2
{
    char _unk0x00[0x10];
};
struct Object_14329AFE0_1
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
};
struct Object_14329AFE0
{
    char _unk0x00[0x8];
    Object_14329AFE0_1* p08;                // 0x08
    Object_14329AFE0_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
};
struct Object_14101D820
{
    char _unk0x00[0x50];
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
class pmApiObject
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001433D3460(void*, void*, void*);   // 0x00000001433D3460
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014329AFE0
void sub_000000014329AFE0(Object_14329AFE0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 >= 2)
    {
        Object_14101D820 tLocal1;
        sub_000000014101D820(&tLocal1);
        Object_14101D820 tLocal2;
        sub_000000014101D820(&tLocal2);
        pArg1->p08->Slot10(pArg2, &tLocal1);
        pArg1->p08->Slot10(pArg3, &tLocal2);
        if (!sub_00000001433D3460(pArg1->p20, &tLocal1, &tLocal2))
        {
            void* pLocal3;
            Object_14101D360* pLocal4 = (Object_14101D360*)(&pLocal3);
            Object_14329AFE0_2 tLocal5;
            pmApiObject::LogFmt((char*)pArg1 - 32, &tLocal5, 2, (void*)"pm_debug::ComputeCmdList::Copy", *(void**)sub_000000014101D360(pLocal4, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot9(pArg2, pArg3);
}
