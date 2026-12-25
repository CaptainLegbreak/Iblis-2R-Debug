// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_1432952B0;
struct Object_1432952B0_1;
struct Object_1432952B0_2;
struct Object_1432952B0_3;
struct Object_1432952B0_3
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
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92(bool, void*);
};
struct Object_1432952B0_2
{
    char _unk0x00[0x20];
    Object_1432952B0_3 t20;                 // 0x20
};
struct Object_1432952B0_1
{
    char _unk0x00[0x1AC];
    unsigned char n1AC;                     // 0x1AC
};
struct Object_1432952B0
{
    char _unk0x00[0x10];
    Object_1432952B0_2* p10;                // 0x10
    unsigned int n18;                       // 0x18
    char _unk0x1C[0x4];
    Object_1432952B0_1* p20;                // 0x20
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001433CC310(void*, unsigned char);   // 0x00000001433CC310
bool sub_00000001433CC390(void*, unsigned char);   // 0x00000001433CC390

// 0x00000001432952B0
void sub_00000001432952B0(Object_1432952B0* pArg1, unsigned char nArg2, unsigned char* pArg3)
{
    if (pArg1->n18 >= 2)
    {
        if (Byte(pArg1->p20->n1AC) < Byte(1))
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal3, 2, (void*)"pm_debug::CmdList::SetShadingRate", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (!sub_00000001433CC310(pArg1->p20, nArg2))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal6, 2, (void*)"pm_debug::CmdList::SetShadingRate", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
        if (pArg3)
        {
            for (unsigned int nLocal7 = 0; nLocal7 < 2; ++nLocal7)
            {
                if (!sub_00000001433CC390(pArg1->p20, pArg3[(unsigned long long)nLocal7]))
                {
                    void* pLocal8;
                    Object_14101D360* pLocal9 = (Object_14101D360*)(&pLocal8);
                    void* pLocal10;
                    pmApiObject::LogFmt((char*)pArg1 - 32, &pLocal10, 2, (void*)"pm_debug::CmdList::SetShadingRate", *(void**)sub_000000014101D360(pLocal9, 1), (void*)"Validate Failed");
                }
            }
        }
    }
    (&pArg1->p10->t20)->Slot92(*(bool*)&nArg2, pArg3);
}
