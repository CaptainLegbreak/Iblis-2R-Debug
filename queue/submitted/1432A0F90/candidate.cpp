// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_1432A0F90;
struct Object_1432A0F90_1;
struct Object_1432A0F90_2;
struct Object_1432A0F90_2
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
    virtual void Slot35(bool, void*);
};
struct Object_1432A0F90_1
{
    char _unk0x00[0x1AC];
    unsigned char n1AC;                     // 0x1AC
};
struct Object_1432A0F90
{
    char _unk0x00[0x30];
    Object_1432A0F90_2* p30;                // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    Object_1432A0F90_1* p40;                // 0x40
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
bool sub_00000001433CC310(void*, unsigned char);   // 0x00000001433CC310
bool sub_00000001433CC390(void*, unsigned char);   // 0x00000001433CC390

// 0x00000001432A0F90
void sub_00000001432A0F90(Object_1432A0F90* pArg1, unsigned char nArg2, unsigned char* pArg3)
{
    if (pArg1->n38 >= 2)
    {
        if (Byte(pArg1->p40->n1AC) < Byte(1))
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            pmApiObject::LogFmt(pArg1, &pLocal3, 2, (void*)"pm_debug::BundleCmdList::SetShadingRate", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        if (!sub_00000001433CC310(pArg1->p40, nArg2))
        {
            void* pLocal4;
            Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
            void* pLocal6;
            pmApiObject::LogFmt(pArg1, &pLocal6, 2, (void*)"pm_debug::BundleCmdList::SetShadingRate", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        }
        if (pArg3)
        {
            for (unsigned int nLocal7 = 0; nLocal7 < 2; ++nLocal7)
            {
                if (!sub_00000001433CC390(pArg1->p40, pArg3[(unsigned long long)nLocal7]))
                {
                    void* pLocal8;
                    Object_14101D360* pLocal9 = (Object_14101D360*)(&pLocal8);
                    void* pLocal10;
                    pmApiObject::LogFmt(pArg1, &pLocal10, 2, (void*)"pm_debug::BundleCmdList::SetShadingRate", *(void**)sub_000000014101D360(pLocal9, 1), (void*)"Validate Failed");
                }
            }
        }
    }
    pArg1->p30->Slot35(*(bool*)&nArg2, pArg3);
}
