// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CE2B0;
struct Object_1434CE2B0_1;
struct Object_1434CE2B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6(void*, void*);
};
struct Object_1434CE2B0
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

void* sub_0000000143417520(void*, void*, void*, void*);   // 0x0000000143417520

// 0x00000001434CE2B0
void sub_00000001434CE2B0(Object_1434CE2B0_1* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    Object_1434CE2B0 tLocal1;
    tLocal1.n00 = 0x345AD82C;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    tLocal1.n0C = 144;
    tLocal1.p10 = nullptr;
    tLocal1.n18 = 0;
    tLocal1.n1C = 0;
    tLocal1.p20 = nullptr;
    tLocal1.n28 = 0;
    tLocal1.n2C = 0;
    tLocal1.p30 = nullptr;
    tLocal1.p38 = nullptr;
    tLocal1.p40 = nullptr;
    tLocal1.p48 = nullptr;
    tLocal1.p50 = nullptr;
    tLocal1.p58 = nullptr;
    tLocal1.p60 = nullptr;
    tLocal1.p68 = nullptr;
    tLocal1.p70 = nullptr;
    tLocal1.n78 = 0;
    tLocal1.n7C = 0;
    tLocal1.p80 = nullptr;
    tLocal1.n88 = 0;
    tLocal1.n8C = 0;
    sub_0000000143417520(&tLocal1, pArg2, (void*)(long long)nArg3, pArg4);
    pArg1->Slot6(&tLocal1, pArg4);
}
