// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143297800;
struct Object_143297800_1;
struct Object_143297800_2;
struct Object_143297800_3;
struct Object_143297800_3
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
    virtual void Slot31(int, int, int);
};
struct Object_143297800_2
{
    char _unk0x00[0x20];
    Object_143297800_3 t20;                 // 0x20
};
struct Object_143297800_1
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_143297800
{
    char _unk0x00[0x8];
    Object_143297800_1* p08;                // 0x08
    Object_143297800_2* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                      // 0x40
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001432AFBA0(int);   // 0x00000001432AFBA0
int sub_00000001432B1780(int, int);   // 0x00000001432B1780

// 0x0000000143297800
void sub_0000000143297800(Object_143297800* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (pArg1->n18 >= 2)
    {
        if (pArg1->n40)
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::Dispatch", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (!sub_00000001432AFBA0(sub_00000001432B1780(pArg1->p08->n2C, 2)) && (nArg2 == 0 || nArg3 == 0 || nArg4 == 0))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal6, 2, (void*)"pm_debug::CmdList::Dispatch", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
    }
    (&pArg1->p10->t20)->Slot31(nArg2, nArg3, nArg4);
}
