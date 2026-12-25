// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1457DD8B0;
struct Object_1457DD8B0_1;
struct Object_1457DD8B0_2;
struct Object_1457DD8B0_3;
struct Object_1457DD8B0_4;
struct Object_1457DD8B0_5;
struct Object_1457DD8B0_6;
struct Object_1457DD8B0_7;
struct Object_1457DD8B0_8;
struct Object_1457DD8B0_8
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
    virtual void* Slot14();
};
struct Object_1457DD8B0_7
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
    virtual void* Slot14();
};
struct Object_1457DD8B0_6
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1457DD8B0_5
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_1457DD8B0_4
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_1457DD8B0_3
{
    virtual void Slot0();
    virtual void* Slot1();
};
struct Object_1457DD8B0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
};
struct Object_1457DD8B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};
struct Object_1457DD8B0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    void* p48;                              // 0x48
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern char g_00000001494A98D6[];   // 0x00000001494A98D6
extern char g_00000001494AA890[];   // 0x00000001494AA890
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_0000000142FE5710(void*, unsigned char, void*);   // 0x0000000142FE5710
void* sub_0000000145158440(void*);   // 0x0000000145158440
void* sub_0000000145786680(void*);   // 0x0000000145786680
void* sub_00000001457A92E0(void*, void*, void*, unsigned char);   // 0x00000001457A92E0
void sub_00000001457DEB80(void*);   // 0x00000001457DEB80
void* sub_00000001457DF800(void*, void*, void*);   // 0x00000001457DF800
void* sub_00000001457DFB80(void*);   // 0x00000001457DFB80
void* sub_00000001457DFE10(void*);   // 0x00000001457DFE10
void* sub_0000000145811AE0(void*, void*, void*, int);   // 0x0000000145811AE0

// 0x00000001457DD8B0
void* sub_00000001457DD8B0(Object_1457DD8B0* pArg1, void* pArg2, void* pArg3, Object_1457DD8B0_2* pArg4)
{
    sub_00000001457DFB80(pArg1);
    pArg1->p00 = g_00000001494AA890;
    void* pLocal1 = &pArg1->n08;
    sub_00000001457DF800(pLocal1, pArg2, nullptr);
    Object_1457DD8B0_1* pLocal2 = (Object_1457DD8B0_1*)sub_0000000145158440(pArg2);
    pLocal2->Slot5(&pArg1->n18);
    pArg1->p28 = (void*)(long long)pArg4->n04;
    Object_1457DD8B0_3* pLocal3 = (Object_1457DD8B0_3*)sub_0000000145158440(pArg2);
    pArg1->p30 = pLocal3->Slot1();
    int nLocal4 = pArg4->n00;
    void* pLocal5 = &pArg4->n18;
    void* pLocal6;
    if (pArg3)
        pLocal6 = pArg3;
    else
    {
        Object_1457DD8B0_4* pLocal7 = (Object_1457DD8B0_4*)sub_0000000145786680(&pArg1->n18);
        void* pLocal8;
        void* pLocal9 = bcFromNanoseconds(*(void**)pLocal7->Slot1(&pLocal8));
        pLocal6 = sub_0000000140396220(pLocal9);
    }
    sub_0000000145811AE0(&pArg1->n38, pLocal6, pLocal5, nLocal4);
    Object_1457DD8B0_5* pLocal10 = (Object_1457DD8B0_5*)sub_00000001457DFE10(&pArg1->n38);
    Buffer tLocal11;
    pLocal10->Slot1(&tLocal11);
    Buffer* pLocal12 = &tLocal11;
    Object_1457DD8B0_6* pLocal13 = (Object_1457DD8B0_6*)sub_0000000142FE5710(pLocal12, 46, (void*)-1);
    if (pLocal13 == (Object_1457DD8B0_6*)-1)
    {
        Object_1457DD8B0_7* pLocal14 = (Object_1457DD8B0_7*)sub_0000000145158440(pArg2);
        void* pLocal15 = pLocal14->Slot14();
        Buffer tLocal16;
        unsigned char nLocal17;
        sub_00000001403353E0(&tLocal16, (void const*)g_00000001494A98D6, (unsigned long long)sub_0000000140335370(&nLocal17));
        pArg1->p48 = sub_00000001457A92E0(&tLocal16, pLocal12, pLocal15, 1);
        FreeBuffer(tLocal16);
    }
    else
    {
        Object_1457DD8B0_8* pLocal18 = (Object_1457DD8B0_8*)sub_0000000145158440(pArg2);
        void* pLocal19 = pLocal18->Slot14();
        Buffer tLocal20;
        void* pLocal21 = sub_000000014039A230(pLocal12, &tLocal20, &pLocal13->n01, (void*)-1);
        Buffer tLocal22;
        void* pLocal23 = sub_000000014039A230(pLocal12, &tLocal22, nullptr, pLocal13);
        pArg1->p48 = sub_00000001457A92E0(pLocal23, pLocal21, pLocal19, 1);
        FreeBuffer(tLocal22);
        FreeBuffer(tLocal20);
    }
    sub_00000001457DEB80(pArg1);
    FreeBuffer(tLocal11);
    return pArg1;
}
