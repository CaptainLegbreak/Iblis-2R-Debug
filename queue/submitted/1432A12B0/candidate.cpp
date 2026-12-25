// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_1432A12B0;
struct Object_1432A12B0_1;
struct Object_1432A12B0_2;
struct Object_1432A12B0_3;
struct Object_1432A12B0_4;
struct Object_1432A12B0_5;
struct Object_1432A12B0_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1432A12B0_4
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_1432A12B0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_1432A12B0_2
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
    char _unk0x08[0x18];
    Object_1432A12B0_3 t20;                 // 0x20
};
struct Object_1432A12B0_1
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
};
struct Object_1432A12B0
{
    char _unk0x00[0x28];
    Object_1432A12B0_4* p28;                // 0x28
    Object_1432A12B0_2* p30;                // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    Object_1432A12B0_1* p40;                // 0x40
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001432AFBA0(int);   // 0x00000001432AFBA0
int sub_00000001432B1780(int, int);   // 0x00000001432B1780

// 0x00000001432A12B0
void sub_00000001432A12B0(Object_1432A12B0* pArg1, Object_1432A12B0_5* pArg2)
{
    if (pArg1->n38 >= 2)
    {
        if (Byte(pArg1->p40->n1AF) < Byte(2) && !(&pArg1->p30->t20)->Slot2())
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            pmApiObject::LogFmt(pArg1, &pLocal3, 2, (void*)"pm_debug::BundleCmdList::DrawIndexed", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (!sub_00000001432AFBA0(sub_00000001432B1780(pArg1->p28->n2C, 1)) && (pArg2->n00 == 0 || pArg2->n04 == 0))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            pmApiObject::LogFmt(pArg1, &pLocal6, 2, (void*)"pm_debug::BundleCmdList::DrawIndexed", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
    }
    pArg1->p30->Slot37(pArg2);
}
