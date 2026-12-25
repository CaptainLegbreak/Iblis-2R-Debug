// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14101D360;
struct Object_143289CA0;
struct Object_143289CA0_1;
struct Object_143289CA0_2;
struct Object_143289CA0_3;
struct Object_143289CA0_4;
struct Object_143289CA0_5;
struct Object_143289CA0_5
{
    char _unk0x00[0x10];
};
struct Object_143289CA0_4
{
    char _unk0x00[0x10];
};
struct Object_143289CA0_3
{
    virtual void Slot0();
    virtual void Slot1(void*, void*, void*, bool, void*);
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11(void*, void*);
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
    virtual void* Slot49(void*, void*);
};
struct Object_143289CA0_2
{
    void* _unk0x00[3];
};
struct Object_143289CA0_1
{
    char _unk0x00[0x1AA];
    unsigned char n1AA;                     // 0x1AA
};
struct Object_143289CA0
{
    char _unk0x00[0x20];
    Object_143289CA0_3* p20;                // 0x20
    char _unk0x28[0x8];
    Object_143289CA0_1* p30;                // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_0000000142D8E150(void*);   // 0x0000000142D8E150
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
bool sub_00000001433CD680(void*, void*);   // 0x00000001433CD680
bool sub_00000001433CE990(void*, void*, void*);   // 0x00000001433CE990
bool sub_00000001433CEB80(void*, void*, void*, void*, void*);   // 0x00000001433CEB80

// 0x0000000143289CA0
void* sub_0000000143289CA0(Object_143289CA0* pArg1, void* pArg2, void** pArg3, void* pArg4, unsigned char nArg5, void* pArg6)
{
    if (Byte(pArg1->p30->n1AA) < Byte(1))
    {
        void* pLocal1;
        Object_14101D360* pLocal2 = (Object_14101D360*)(&pLocal1);
        void* pLocal3;
        LogFmt(pArg1, &pLocal3, 2, (void*)"pm_debug::Device::CreateBuffer", *(void**)sub_000000014101D360(pLocal2, 1), (void*)"Validate Failed");
    }
    if (!sub_00000001433CD680(pArg1->p30, pArg4))
    {
        void* pLocal4;
        Object_14101D360* pLocal5 = (Object_14101D360*)(&pLocal4);
        LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateBuffer", *(void**)sub_000000014101D360(pLocal5, 1), (void*)"Validate Failed");
        return pArg2;
    }
    if (*pArg3)
    {
        Object_143289CA0_2 tLocal6;
        sub_0000000142D8E150(&tLocal6);
        pArg1->p20->Slot11(*pArg3, &tLocal6);
        Object_143289CA0_4 tLocal7;
        if (!sub_00000001433CEB80(pArg1->p30, pArg3, pArg1->p20->Slot49(&tLocal7, pArg4), pArg4, &tLocal6))
        {
            void* pLocal8;
            Object_14101D360* pLocal9 = (Object_14101D360*)(&pLocal8);
            LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateBuffer", *(void**)sub_000000014101D360(pLocal9, 1), (void*)"Validate Failed");
            return pArg2;
        }
    }
    else
    {
        Object_143289CA0_5 tLocal10;
        if (!sub_00000001433CE990(pArg1->p30, pArg3, pArg1->p20->Slot49(&tLocal10, pArg4)))
        {
            void* pLocal11;
            Object_14101D360* pLocal12 = (Object_14101D360*)(&pLocal11);
            LogFmt(pArg1, pArg2, 2, (void*)"pm_debug::Device::CreateBuffer", *(void**)sub_000000014101D360(pLocal12, 1), (void*)"Validate Failed");
            return pArg2;
        }
    }
    pArg1->p20->Slot1(pArg2, pArg3, pArg4, *(bool*)&nArg5, pArg6);
    return pArg2;
}
