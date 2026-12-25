// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_1432971B0;
struct Object_1432971B0_1;
struct Object_1432971B0_2;
struct Object_1432971B0_3;
struct Object_1432971B0_4;
struct Object_1432971B0_4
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
    virtual void Slot22(int, void*, int, int);
};
struct Object_1432971B0_3
{
    char _unk0x00[0x20];
    Object_1432971B0_4 t20;                 // 0x20
};
struct Object_1432971B0_2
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
struct Object_1432971B0_1
{
    void* _unk0x00[5];
};
struct Object_1432971B0
{
    char _unk0x00[0x8];
    Object_1432971B0_2* p08;                // 0x08
    Object_1432971B0_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    void* p38;                              // 0x38
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void sub_000000014329A230(void*, unsigned char, int, void*, unsigned char);   // 0x000000014329A230
bool sub_00000001433D39B0(void*, void*, int, unsigned int, unsigned char);   // 0x00000001433D39B0

// 0x00000001432971B0
void sub_00000001432971B0(Object_1432971B0* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5)
{
    if (pArg1->n18 >= 2)
    {
        sub_000000014329A230((char*)pArg1 - 32, 1, nArg2, pArg1->p38, 0);
        Object_1432971B0_1 tLocal1;
        sub_000000014101C9F0(&tLocal1);
        pArg1->p08->Slot12(pArg3, &tLocal1);
        if (!sub_00000001433D39B0(pArg1->p20, &tLocal1, nArg4, nArg5, 0))
        {
            void* pLocal2;
            Object_14101D360* pLocal3 = (Object_14101D360*)(&pLocal2);
            void* pLocal4;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal4, 2, (void*)"pm_debug::CmdList::SetComputeConstantBuffer", *(void**)sub_000000014101D360(pLocal3, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot22(nArg2, pArg3, nArg4, nArg5);
}
