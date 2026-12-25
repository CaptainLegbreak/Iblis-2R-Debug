// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452D1B30;
struct Object_1452D4050;
struct Object_1452DA900;
struct Object_1452D1B30
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    virtual void Slot3();
    virtual bool Slot4();
};
struct Object_1452D4050
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_1452D1B30* p10;                  // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    unsigned char n40;                      // 0x40
    char _unk0x41[0x47];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x37];
    int nD0;                                // 0xD0
    char _unk0xD4[0x8];
    int nDC;                                // 0xDC
    int nE0;                                // 0xE0
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    char _unk0xF4[0x4];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x67];
    unsigned char n160;                     // 0x160
    char _unk0x161[0x1F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x1F];
    void* p1A0;                             // 0x1A0
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x27];
    void* p1D0;                             // 0x1D0
    unsigned char n1D8;                     // 0x1D8
};

extern char g_00000001493C5068[];   // 0x00000001493C5068
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_00000001406C28B0(void*);   // 0x00000001406C28B0
unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
void* sub_0000000143DCF6B0(void*);   // 0x0000000143DCF6B0
void sub_00000001452D2570(void*, int);   // 0x00000001452D2570
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001452D4050(Object_1452D4050*);   // 0x00000001452D4050
void* sub_00000001452D6640(void*, void*);   // 0x00000001452D6640
void* sub_00000001452DA660(void*);   // 0x00000001452DA660
void* sub_00000001452DA6B0(void*);   // 0x00000001452DA6B0
void* sub_00000001452DA700(void*);   // 0x00000001452DA700
void* sub_00000001452DA880(void*);   // 0x00000001452DA880
void* sub_00000001452DA900(Object_1452DA900*);   // 0x00000001452DA900
void* sub_00000001452DA940(void*);   // 0x00000001452DA940
void* sub_00000001452DAAE0(void*, void*);   // 0x00000001452DAAE0
void* sub_000000014540D130(void*);   // 0x000000014540D130

// 0x00000001452D1B30
void* sub_00000001452D1B30(Object_1452D4050* pArg1, void* pArg2, Object_1452D1B30* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    sub_0000000143DCF6B0(pArg1);
    pArg1->p00 = g_00000001493C5068;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    pArg1->p18 = pArg4;
    pArg1->p20 = pArg5;
    pArg1->p28 = pArg6;
    pArg1->p30 = pArg7;
    pArg1->p38 = pArg8;
    sub_00000001452DA940(&pArg1->n40);
    void* pLocal1 = &pArg1->n88;
    sub_00000001452DAAE0(pLocal1, pArg1);
    sub_00000001452DA880(&pArg1->n98);
    sub_00000001452DA900((Object_1452DA900*)(&pArg1->nD0));
    pArg1->nDC = 0x1388;
    pArg1->nE0 = 3;
    pArg1->nE4 = 0;
    pArg1->nE8 = 0;
    pArg1->nEC = 0;
    pArg1->nF0 = 0;
    sub_000000014540D130(&pArg1->nF8);
    sub_00000001452DA660(&pArg1->n160);
    sub_00000001452DA700(&pArg1->n180);
    void* pLocal2 = sub_00000001403622E0((void*)(long long)pArg1->nD0);
    void* pLocal3 = (void*)sub_0000000143794CB0();
    pArg1->p1A0 = sub_00000001452D6640(pLocal3, pLocal2);
    sub_00000001452DA6B0(&pArg1->n1A8);
    pArg1->p1D0 = nullptr;
    sub_00000001406C28B0(&pArg1->n1D8);
    pArg1->p10->Slot2(&pArg1->n88);
    if (pArg1->p10->Slot4())
        sub_00000001452D2570(pArg1, 1);
    sub_00000001452D4050(pArg1);
    return pArg1;
}
