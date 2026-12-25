// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DF7A0;
struct Object_1433DF7A0_1;
struct Object_1433DF7A0_2;
struct Object_1433DF7A0_3;
struct Object_1434172C0;
struct Unk_141138940;
struct Object_1433DF7A0_3
{
    virtual void* Slot0(int);
};
struct Object_1433DF7A0_2
{
    virtual void* Slot0(int);
};
struct Object_1433DF7A0_1
{
    virtual void* Slot0(int);
};
struct Object_1433DF7A0
{
    virtual void* Slot0(int);
};
struct Unk_141138940
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_1433DF7A0_1* p10;                // 0x10
    Object_1433DF7A0_2* p18;                // 0x18
    Object_1434172C0* p20;                  // 0x20
    Object_1434172C0* p28;                  // 0x28
    char _unk0x30[0x80];
    Object_1433DF7A0* pB0;                  // 0xB0
    char _unk0xB8[0x8];
    void* pC0;                              // 0xC0
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x77];
    Object_1433DF7A0_3* p140;               // 0x140
};

extern char g_00000001481C1080[];   // 0x00000001481C1080
void sub_00000001433D7CB0(Unk_141138940*);   // 0x00000001433D7CB0
void* sub_00000001434172C0(Object_1434172C0*);   // 0x00000001434172C0
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433DF7A0
void sub_00000001433DF7A0(Unk_141138940* pArg1)
{
    pArg1->p00 = g_00000001481C1080;
    Object_1433DF7A0* pLocal1 = pArg1->pB0;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    if ((void*)pArg1->pC0 != (void*)(&pArg1->nC8))
    {
        sub_000000014533DB30(pArg1->pC0);
        pArg1->pC0 = nullptr;
    }
    if (pArg1->p10)
    {
        Object_1433DF7A0_1* pLocal3 = pArg1->p10;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
        pArg1->p10 = nullptr;
        pArg1->p08 = nullptr;
    }
    if (pArg1->p18)
    {
        Object_1433DF7A0_2* pLocal5 = pArg1->p18;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
    }
    if (pArg1->p20)
        sub_00000001434172C0(pArg1->p20);
    if (pArg1->p28)
        sub_00000001434172C0(pArg1->p28);
    Object_1433DF7A0_3* pLocal7 = pArg1->p140;
    void* pLocal8;
    if (pLocal7)
        pLocal8 = pLocal7->Slot0(1);
    else
        pLocal8 = nullptr;
    sub_00000001433D7CB0(pArg1);
}
