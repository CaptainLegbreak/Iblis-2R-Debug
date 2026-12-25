// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B7340;
struct Object_1434B7340_1;
struct Object_1434B7340_1
{
    virtual void* Slot0(int);
};
struct Object_1434B7340
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x117];
    void* ap148[1];                         // 0x148
    char _unk0x150[0x318];
    int n468;                               // 0x468
    char _unk0x46C[0x4];
    Object_1434B7340_1* p470;               // 0x470
    void* p478;                             // 0x478
    unsigned char n480;                     // 0x480
};

extern char g_00000001482032F0[];   // 0x00000001482032F0
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_000000014343A540(void*);   // 0x000000014343A540
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014349D5F0(void*, int);   // 0x000000014349D5F0
void sub_0000000145343840(void*);   // 0x0000000145343840

// 0x00000001434B7340
void sub_00000001434B7340(Object_1434B7340* pArg1)
{
    pArg1->p00 = g_00000001482032F0;
    Object_1434B7340_1* pLocal1 = pArg1->p470;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    if (pArg1->p478)
    {
        sub_0000000145343840(pArg1->p478);
        pArg1->p478 = nullptr;
    }
    while (pArg1->n468 > 0)
    {
        void* pLocal3 = pArg1->ap148[pArg1->n468];
        void* pLocal4;
        if (pLocal3)
            pLocal4 = sub_000000014349D5F0(pLocal3, 1);
        else
            pLocal4 = nullptr;
        --pArg1->n468;
    }
    VectorDestructorIterator(&pArg1->n480, 88, 10, (void(*)(void*))sub_000000014343A540);
    sub_00000001433DA3A0(&pArg1->n30);
}
