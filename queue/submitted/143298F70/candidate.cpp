// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_14101D820;
struct Object_143298F70;
struct Object_143298F70_1;
struct Object_143298F70_2;
struct Object_143298F70_3;
struct Object_143298F70_3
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
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46(void*, bool, bool, int);
};
struct Object_143298F70_2
{
    char _unk0x00[0x20];
    Object_143298F70_3 t20;                 // 0x20
};
struct Object_143298F70_1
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
struct Object_143298F70
{
    char _unk0x00[0x8];
    Object_143298F70_1* p08;                // 0x08
    Object_143298F70_2* p10;                // 0x10
    unsigned int n18;                       // 0x18
};
struct Object_14101D820
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x47];
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001430C3A80(int);   // 0x00000001430C3A80
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
int sub_00000001432B1720(int);   // 0x00000001432B1720
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

// 0x0000000143298F70
void sub_0000000143298F70(Object_143298F70* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, int nArg5)
{
    if (pArg1->n18 >= 2)
    {
        if (Byte(nArg3) == Byte(nArg4))
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::EndTransition", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        Object_14101D820 tLocal4;
        sub_000000014101D820(&tLocal4);
        pArg1->p08->Slot10(pArg2, &tLocal4);
        if (Byte(nArg4) == Byte(9))
        {
            if (!sub_00000001430C3A80(sub_00000001430C3AB0(tLocal4.n04, 4)))
            {
                void* pLocal5;
                Object_14101D360* pLocal6 = (Object_14101D360*)(&pLocal5);
                void* pLocal7;
                LogFmt((char*)pArg1 - 32, &pLocal7, 2, (void*)"pm_debug::CmdList::EndTransition", *(void**)sub_000000014101D360(pLocal6, 1), (void*)"Validate Failed");
            }
        }
        else if (Byte(nArg4) == Byte(2) || Byte(nArg4) == Byte(4) || Byte(nArg4) == Byte(6) || Byte(nArg4) == Byte(7))
        {
            if (!sub_00000001430C3A80(sub_00000001430C3AB0(tLocal4.n04, 4)))
            {
                void* pLocal8;
                Object_14101D360* pLocal9 = (Object_14101D360*)(&pLocal8);
                void* pLocal10;
                LogFmt((char*)pArg1 - 32, &pLocal10, 2, (void*)"pm_debug::CmdList::EndTransition", *(void**)sub_000000014101D360(pLocal9, 1), (void*)"Validate Failed");
            }
            if (!sub_00000001432B1720(pmGetFormatTypeFlags(sub_00000001433C7FD0(tLocal4.n08), 32)))
            {
                void* pLocal11;
                Object_14101D360* pLocal12 = (Object_14101D360*)(&pLocal11);
                void* pLocal13;
                LogFmt((char*)pArg1 - 32, &pLocal13, 2, (void*)"pm_debug::CmdList::EndTransition", *(void**)sub_000000014101D360(pLocal12, 1), (void*)"Validate Failed");
            }
        }
    }
    (&pArg1->p10->t20)->Slot46(pArg2, *(bool*)&nArg3, *(bool*)&nArg4, nArg5);
}
