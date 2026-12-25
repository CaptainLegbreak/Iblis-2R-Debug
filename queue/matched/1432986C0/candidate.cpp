// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_1432986C0;
struct Object_1432986C0_1;
struct Object_1432986C0_2;
struct Object_1432986C0_3;
struct Object_1432986C0_4;
struct Object_1432986C0_4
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
    virtual void Slot39(void*);
};
struct Object_1432986C0_3
{
    char _unk0x00[0x20];
    Object_1432986C0_4 t20;                 // 0x20
};
struct Object_1432986C0_2
{
    void* _unk0x00[2];
};
struct Object_1432986C0_1
{
    char _unk0x00[0x1AB];
    unsigned char n1AB;                     // 0x1AB
};
struct Object_1432986C0
{
    char _unk0x00[0x10];
    Object_1432986C0_3* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    Object_1432986C0_1* p20;                // 0x20
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};

// 0x00000001432986C0
void sub_00000001432986C0(Object_1432986C0* pArg1, void* pArg2)
{
    if (pArg1->n18 >= 2 && Byte(pArg1->p20->n1AB) < Byte(1))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        Object_1432986C0_2 tLocal3;
        pmApiObject::LogFmt((char*)pArg1 - 32, &tLocal3, 2, (void*)"pm_debug::CmdList::SetRaytracingPipeline", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    (&pArg1->p10->t20)->Slot39(pArg2);
}
