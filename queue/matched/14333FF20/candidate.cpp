// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14333FF20;
struct Object_14333FF20_1;
struct Object_14333FF20_2;
struct Object_14333FF20_3;
struct Object_14333FF20_4;
struct Object_1433410E0;
struct Object_14333FF20_4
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
    virtual void Slot28(void*);
};
struct Object_14333FF20_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14333FF20_2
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
    virtual int Slot24(void*, void*);
};
struct Object_14333FF20_1
{
    char _unk0x00[0x58];
    Object_14333FF20_2* p58;                // 0x58
    char _unk0x60[0x20];
    Object_14333FF20_4* p80;                // 0x80
    char _unk0x88[0x10];
    void* p98;                              // 0x98
    char _unk0xA0[0x438];
    unsigned char n4D8;                     // 0x4D8
};
struct Object_14333FF20
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
};
struct Object_1433410E0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    Object_14333FF20_1* p68;                // 0x68
    void* p70;                              // 0x70
    char _unk0x78[0x10];
    void* p88;                              // 0x88
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
class pmApiObject
{
public:
    static void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
};
void* sub_0000000143323350(void*, void*);   // 0x0000000143323350
void* sub_00000001433410E0(Object_1433410E0*, void*, int);   // 0x00000001433410E0

// 0x000000014333FF20
void* sub_000000014333FF20(Object_1433410E0* pArg1, Object_14101D360* pArg2, Object_14333FF20* pArg3)
{
    pArg1->n38 = pArg3->n00;
    pArg1->p70 = pArg1->p68->p98;
    Object_14333FF20_2* pLocal1 = pArg1->p68->p58;
    Object_14333FF20_3 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    int nLocal3 = pLocal1->Slot24(&tLocal2, &pArg1->p88);
    if (nLocal3 < 0)
    {
        void* pLocal4;
        pmApiObject::LogFmt(pArg1, pArg2, 2, (void*)"pm_dx11::CmdQueueImpl<struct pm_dx11::CmdQueueTraits>::Init", *(void**)sub_00000001433410E0(pArg1, &pLocal4, nLocal3), (void*)"CreateQuery Failed");
        return pArg2;
    }
    if (!pArg1->p68->n4D8)
        pArg1->p68->p80->Slot28(pArg1->p88);
    sub_0000000143323350(&pArg1->n40, &pArg3->n10);
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
