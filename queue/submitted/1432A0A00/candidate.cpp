// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_1432A0A00;
struct Object_1432A0A00_1;
struct Object_1432A0A00_2;
struct Object_1432A0A00_3;
struct Object_1432A0A00_4;
struct Object_1432A0A00_5;
struct Object_1432A0A00_5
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
struct Object_1432A0A00_4
{
    void* _unk0x00[4];
};
struct Object_1432A0A00_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual bool Slot2();
};
struct Object_1432A0A00_2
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
    virtual void Slot31(int, void*, void*, void*);
    char _unk0x08[0x18];
    Object_1432A0A00_3 t20;                 // 0x20
};
struct Object_1432A0A00_1
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
};
struct Object_1432A0A00
{
    char _unk0x00[0x28];
    Object_1432A0A00_5* p28;                // 0x28
    Object_1432A0A00_2* p30;                // 0x30
    unsigned int n38;                       // 0x38
    char _unk0x3C[0x4];
    Object_1432A0A00_1* p40;                // 0x40
};

void* sub_000000014101C9F0(void*);   // 0x000000014101C9F0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001433D3D80(void*, unsigned int, void*, int, int);   // 0x00000001433D3D80

// 0x00000001432A0A00
void sub_00000001432A0A00(Object_1432A0A00* pArg1, int nArg2, void** pArg3, int* pArg4, int* pArg5)
{
    if (pArg1->n38 >= 2)
    {
        if (Byte(pArg1->p40->n1AF) < Byte(2) && !(&pArg1->p30->t20)->Slot2())
        {
            void* pLocal1;
            Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
            void* pLocal3;
            LogFmt(pArg1, &pLocal3, 2, (void*)"pm_debug::BundleCmdList::SetStreamOutBuffers", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
        }
        for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
        {
            void* pLocal5 = pArg3[(unsigned long long)nLocal4];
            if (pLocal5)
            {
                Object_1432A0A00_4 tLocal6;
                sub_000000014101C9F0(&tLocal6);
                pArg1->p28->Slot12(pLocal5, &tLocal6);
                if (!sub_00000001433D3D80(pArg1->p40, nLocal4, &tLocal6, pArg4[(unsigned long long)nLocal4], pArg5[(unsigned long long)nLocal4]))
                {
                    void* pLocal7;
                    Object_14101D360* pLocal8 = (Object_14101D360*)(&pLocal7);
                    void* pLocal9;
                    LogFmt(pArg1, &pLocal9, 2, (void*)"pm_debug::BundleCmdList::SetStreamOutBuffers", *(void**)sub_000000014101D360(pLocal8, 1), (void*)"Validate Failed");
                }
            }
        }
    }
    pArg1->p30->Slot31(nArg2, pArg3, pArg4, pArg5);
}
