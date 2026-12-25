// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_14329FB40;
struct Object_14329FB40_1;
struct Object_14329FB40_2;
struct Object_14329FB40_3;
struct Object_14329FB40_4;
struct Object_14329FB40_5;
struct Object_14329FB40_5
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
struct Object_14329FB40_4
{
    void* _unk0x00[4];
};
struct Object_14329FB40_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_14329FB40_2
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
    virtual void Slot18(int, void*, int, int);
    char _unk0x08[0x18];
    Object_14329FB40_3 t20;                 // 0x20
};
struct Object_14329FB40_1
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
};
struct Object_14329FB40
{
    char _unk0x00[0x28];
    Object_14329FB40_5* p28;                // 0x28
    Object_14329FB40_2* p30;                // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    Object_14329FB40_1* p40;                // 0x40
    void* p48;                              // 0x48
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void sub_00000001432A1D00(void*, unsigned char, int, void*, unsigned char);   // 0x00000001432A1D00
bool sub_00000001433D39B0(void*, void*, int, unsigned int, unsigned char);   // 0x00000001433D39B0

// 0x000000014329FB40
void sub_000000014329FB40(Object_14329FB40* pArg1, int nArg2, void* pArg3, int nArg4, int nArg5)
{
    if (pArg1->n38 >= 2)
    {
        if (Byte(pArg1->p40->n1AF) < Byte(2) && !(&pArg1->p30->t20)->Slot2())
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            pmApiObject::LogFmt(pArg1, &pLocal3, 2, (void*)"pm_debug::BundleCmdList::SetRenderConstantBuffer", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        sub_00000001432A1D00(pArg1, 1, nArg2, pArg1->p48, 0);
        Object_14329FB40_4 tLocal4;
        sub_000000014101C9F0(&tLocal4);
        pArg1->p28->Slot12(pArg3, &tLocal4);
        if (!sub_00000001433D39B0(pArg1->p40, &tLocal4, nArg4, nArg5, 0))
        {
            void* pLocal5;
            Object_14101D360* pLocal6 = (Object_14101D360*)(&pLocal5);
            void* pLocal7;
            pmApiObject::LogFmt(pArg1, &pLocal7, 2, (void*)"pm_debug::BundleCmdList::SetRenderConstantBuffer", *(void**)sub_000000014101D360(pLocal6, 1), (void*)"Validate Failed");
        }
    }
    pArg1->p30->Slot18(nArg2, pArg3, nArg4, nArg5);
}
