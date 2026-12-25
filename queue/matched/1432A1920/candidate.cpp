// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_1432A1920;
struct Object_1432A1920_1;
struct Object_1432A1920_2;
struct Object_1432A1920_3;
struct Object_1432A1920_3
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
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42(void*, int, int, void*, int, void*, void*);
};
struct Object_1432A1920_2
{
    void* _unk0x00[2];
};
struct Object_1432A1920_1
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
};
struct Object_1432A1920
{
    char _unk0x00[0x30];
    Object_1432A1920_3* p30;                // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    Object_1432A1920_1* p40;                // 0x40
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};

// 0x00000001432A1920
void* sub_00000001432A1920(Object_1432A1920* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, void* pArg7, void* pArg8)
{
    if (pArg1->n38 >= 2 && Byte(pArg1->p40->n1AF) < Byte(2))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        Object_1432A1920_2 tLocal3;
        pmApiObject::LogFmt(pArg1, &tLocal3, 2, (void*)"pm_debug::BundleCmdList::GeneratePatch", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    pArg1->p30->Slot42(pArg2, nArg3, nArg4, pArg5, nArg6, pArg7, pArg8);
    return pArg2;
}
