// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140FA6970;
struct Object_140FA6970_1;
struct Object_140FA6970_2;
struct Object_140FA6970_3;
struct Object_140FA6970_4;
struct Object_140FAACC0;
struct Object_140FAB180;
struct Object_140FAB280;
struct Object_1416171B0;
struct Object_140FA6970_4
{
    void* p00;                              // 0x00
};
struct Object_140FA6970_3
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140FA6970_2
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
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_140FA6970_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x112];
    short n122;                             // 0x122
    unsigned char n124;                     // 0x124
};
struct Object_140FA6970
{
    char _unk0x00[0x10];
};
struct Object_140FAB180
{
    char _unk0x00[0x168];
    void* p168;                             // 0x168
    void* p170;                             // 0x170
    char _unk0x178[0xB0];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xE7F];
    Object_140FA6970 t10A8;                 // 0x10A8
    Object_140FA6970_2* p10B8;              // 0x10B8
    char _unk0x10C0[0x39];
    unsigned char n10F9;                    // 0x10F9
    char _unk0x10FA[0x1];
    unsigned char n10FB;                    // 0x10FB
    char _unk0x10FC[0xC];
    void* p1108;                            // 0x1108
    char _unk0x1110[0x130];
    unsigned char n1240;                    // 0x1240
    char _unk0x1241[0xD7];
    unsigned char n1318;                    // 0x1318
};

extern char g_000000014A89EFA0[];   // 0x000000014A89EFA0
extern char g_000000014A89F060[];   // 0x000000014A89F060
extern char g_000000014A89F070[];   // 0x000000014A89F070
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140450F60(void*);   // 0x0000000140450F60
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void sub_000000014074A610(void*, void*);   // 0x000000014074A610
bool sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
bool sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void* sub_0000000140FAA970(void*);   // 0x0000000140FAA970
void* sub_0000000140FAAC70(void*);   // 0x0000000140FAAC70
void sub_0000000140FAACC0(Object_140FAACC0*, unsigned char);   // 0x0000000140FAACC0
void sub_0000000140FAAF80(void*);   // 0x0000000140FAAF80
void sub_0000000140FAB120(void*, int, unsigned char);   // 0x0000000140FAB120
void sub_0000000140FAB180(Object_140FAB180*, int, unsigned char);   // 0x0000000140FAB180
void sub_0000000140FAB280(Object_140FAB280*, int, unsigned char);   // 0x0000000140FAB280
void sub_0000000140FAB4C0(void*);   // 0x0000000140FAB4C0
void* sub_0000000140FAE990(void*, void*);   // 0x0000000140FAE990
int sub_0000000140FAF800(void*, void*);   // 0x0000000140FAF800
int sub_0000000140FAF8A0(void*, void*);   // 0x0000000140FAF8A0
void sub_0000000140FB2DC0(void*);   // 0x0000000140FB2DC0
void sub_0000000140FB2E20(void*);   // 0x0000000140FB2E20
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
void sub_00000001416007A0(void*);   // 0x00000001416007A0
void sub_00000001416009B0(void*);   // 0x00000001416009B0
void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0
void sub_0000000143C646C0();   // 0x0000000143C646C0

// 0x0000000140FA6970
void sub_0000000140FA6970(Object_140FAB180* pArg1)
{
    Object_140FA6970 tLocal1 = {};
    pArg1->t10A8 = tLocal1;
    void* pLocal2 = sub_0000000140FAAC70(pArg1);
    if (pLocal2)
        sub_00000001415DE6A0(pLocal2, 0);
    Object_140FA6970_1* pLocal3 = (Object_140FA6970_1*)sub_0000000140F53D60();
    if (pLocal3)
    {
        bool bLocal4 = sub_0000000140BE13D0(pLocal3->n122, pLocal3->n124);
        bool bLocal5 = sub_0000000140BE1340(pLocal3->n122, pLocal3->n124);
        int nLocal6 = 1;
        if (bLocal5)
            nLocal6 |= 4;
        if (bLocal4)
            nLocal6 |= 2;
        sub_0000000140FAB120(pArg1, 1, bLocal4);
        sub_0000000140FAB120(pArg1, 2, bLocal5);
        sub_0000000143C646C0();
        if (!sub_00000001406011D0(g_000000014A89F060) || *(void**)sub_0000000140601460(g_000000014A89F060) != pLocal3->p08)
        {
            sub_0000000140450F60(g_000000014A89EFA0);
            sub_0000000140FAB180(pArg1, nLocal6, 0);
            sub_000000014074A610(g_000000014A89F060, &pLocal3->p08);
        }
        else
            sub_0000000140FAB180(pArg1, sub_0000000140FAF800(g_000000014A89EFA0, &nLocal6), 0);
        int nLocal7 = -1;
        sub_0000000140FAB280((Object_140FAB280*)pArg1, sub_0000000140FAF8A0(g_000000014A89F070, &nLocal7), 0);
    }
    sub_0000000140FAB4C0(pArg1);
    if (pArg1->p10B8)
    {
        pArg1->p10B8->Slot10(*(bool*)&pArg1->n10FB);
        pArg1->p10B8->Slot9(*(bool*)&pArg1->n10FB);
    }
    Object_140FA6970_3* pLocal8 = (Object_140FA6970_3*)sub_00000001406A2C30(pArg1, (void*)"CloseButton");
    if (pLocal8)
    {
        bool bLocal9 = sub_0000000140336790();
        pLocal8->Slot9(!bLocal9 ? true : false);
        pLocal8->Slot10(!bLocal9 ? true : false);
    }
    sub_00000001416007A0(pArg1->p170);
    sub_00000001416009B0(pArg1->p168);
    sub_00000001416007A0(pArg1->p168);
    Object_1416171B0* pLocal10 = (Object_1416171B0*)sub_0000000140FAE990(pArg1, (void*)"GamesListScrollBar");
    if (pLocal10)
        sub_00000001416172B0(pLocal10, 0.0f, 1);
    sub_0000000140FB2E20(&pArg1->n228);
    sub_0000000140FB2DC0(&pArg1->n1318);
    sub_0000000140FB2DC0(&pArg1->n1240);
    sub_0000000140FAAF80(pArg1);
    pArg1->n10F9 = 0;
    Object_140FA6970_4 tLocal11 = {};
    pArg1->p1108 = tLocal11.p00;
    sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    sub_0000000140FAACC0((Object_140FAACC0*)pArg1, 1);
    sub_0000000140FAA970(pArg1);
    OnOpened((D2RLoadingStrc*)pArg1);
}
