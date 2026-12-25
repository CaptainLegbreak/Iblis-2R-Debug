// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_1432A0490;
struct Object_1432A0490_1;
struct Object_1432A0490_2;
struct Object_1432A0490_3;
struct Object_1432A0490_4;
struct Object_1432A0490_4
{
    void* _unk0x00[2];
};
struct Object_1432A0490_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_1432A0490_2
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
    virtual void Slot26(int, int, int, int, void*);
    char _unk0x08[0x18];
    Object_1432A0490_3 t20;                 // 0x20
};
struct Object_1432A0490_1
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
};
struct Object_1432A0490
{
    char _unk0x00[0x30];
    Object_1432A0490_2* p30;                // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    Object_1432A0490_1* p40;                // 0x40
    void* p48;                              // 0x48
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void sub_00000001432A1D00(void*, unsigned char, int, void*, unsigned char);   // 0x00000001432A1D00

// 0x00000001432A0490
void sub_00000001432A0490(Object_1432A0490* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    if (pArg1->n38 >= 2)
    {
        if (Byte(pArg1->p40->n1AF) < Byte(2) && !(&pArg1->p30->t20)->Slot2())
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            Object_1432A0490_4 tLocal3;
            pmApiObject::LogFmt(pArg1, &tLocal3, 2, (void*)"pm_debug::BundleCmdList::SetRenderSamplers", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        sub_00000001432A1D00(pArg1, 0, nArg2, pArg1->p48, 1);
    }
    pArg1->p30->Slot26(nArg2, nArg3, nArg4, nArg5, pArg6);
}
