// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B3F4A0;
struct Object_144B3F4A0_1;
struct Object_144B3F4A0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3();
};
struct Object_144B3F4A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    short nA8;                              // 0xA8
};

extern char g_00000001490CDAA0[];   // 0x00000001490CDAA0
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000144B43350(void*);   // 0x0000000144B43350
void* sub_0000000144B43360(void*);   // 0x0000000144B43360
void* sub_0000000144B43620(void*);   // 0x0000000144B43620
void* sub_0000000144B436C0(void*);   // 0x0000000144B436C0
void* sub_0000000144B43700(void*, void*);   // 0x0000000144B43700
void* sub_0000000144B43750(void*, void*);   // 0x0000000144B43750
void sub_0000000144B43900(void*);   // 0x0000000144B43900
void sub_0000000144B43960(void*);   // 0x0000000144B43960
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B3F4A0
void* sub_0000000144B3F4A0(Object_144B3F4A0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = g_00000001490CDAA0;
    void* pLocal1 = &pArg1->n08;
    sub_0000000144B43700(pLocal1, sub_0000000144B43350(pArg2));
    void* pLocal2 = &pArg1->n10;
    sub_0000000144B43750(pLocal2, sub_0000000144B43360(pArg3));
    Object_144B3F4A0_1* pLocal3 = (Object_144B3F4A0_1*)sub_0000000144B43B50(&pArg1->n08);
    pArg1->p18 = pLocal3->Slot3();
    pArg1->n20 = -1;
    sub_0000000140385710(&pArg1->n28);
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    sub_0000000144B436C0(&pArg1->n50);
    sub_0000000144B43620(&pArg1->n60);
    InlineString16(&pArg1->n80);
    pArg1->nA8 = 0;
    void* pLocal4 = &pArg1->n28;
    sub_0000000140486560(pLocal4, (void*)0x400);
    sub_0000000144B43900(pArg2);
    sub_0000000144B43960(pArg3);
    return pArg1;
}
