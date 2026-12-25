// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E3740;
struct Object_1433E3740_1;
struct Object_1434172C0;
struct Object_143417A80;
struct Object_1433E3740_1
{
    char _unk0x00[0x40];
};
struct Object_1433E3740
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual char Slot8();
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
    virtual void Slot47(void*, void*, void*);
    virtual void Slot48();
    virtual void Slot49(void*, void*);
    char _unk0x08[0x134];
    int n13C;                               // 0x13C
};
struct Object_143417A80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
char sub_00000001433FE4C0(int);   // 0x00000001433FE4C0
void* sub_00000001434172C0(Object_1434172C0*);   // 0x00000001434172C0
void* sub_00000001434176A0(void*, void*, void*);   // 0x00000001434176A0
void* sub_0000000143417A80(void*, Object_143417A80*, unsigned char, char, int*);   // 0x0000000143417A80

// 0x00000001433E3740
void* sub_00000001433E3740(Object_1433E3740* pArg1, void* pArg2, void* pArg3, int* pArg4)
{
    if (sub_00000001433DF1F0(*pArg4))
        return pArg3;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg4 = pArg1->n13C;
        return pArg3;
    }
    if (!pArg3)
    {
        Object_1433E3740_1 tLocal1;
        sub_0000000140C5D660(&tLocal1);
        Object_143417A80 tLocal2;
        tLocal2.n00 = 0x345AD82C;
        tLocal2.n04 = 0;
        tLocal2.n08 = 0;
        tLocal2.n0C = 144;
        tLocal2.p10 = nullptr;
        tLocal2.n18 = 0;
        tLocal2.n1C = 0;
        tLocal2.p20 = nullptr;
        tLocal2.n28 = 0;
        tLocal2.n2C = 0;
        tLocal2.p30 = nullptr;
        tLocal2.p38 = nullptr;
        tLocal2.p40 = nullptr;
        tLocal2.p48 = nullptr;
        tLocal2.p50 = nullptr;
        tLocal2.p58 = nullptr;
        tLocal2.p60 = nullptr;
        tLocal2.p68 = nullptr;
        tLocal2.p70 = nullptr;
        tLocal2.n78 = 0;
        tLocal2.n7C = 0;
        tLocal2.p80 = nullptr;
        tLocal2.n88 = 0;
        tLocal2.n8C = 0;
        sub_00000001434176A0(&tLocal2, &tLocal1, pArg4);
        pArg3 = sub_0000000143417A80(nullptr, &tLocal2, 1, 0, pArg4);
        sub_00000001434172C0((Object_1434172C0*)(&tLocal2));
        sub_00000001433DA3A0(&tLocal1);
    }
    if (sub_00000001433FE4C0(*pArg4))
    {
        pArg1->Slot25();
        while (pArg1->Slot8())
        {
            pArg1->Slot47(pArg3, pArg2, pArg4);
            if (sub_00000001433DF1F0(*pArg4))
                break;
        }
        pArg1->Slot49(pArg3, pArg4);
    }
    return pArg3;
}
