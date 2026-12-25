// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E5780;
struct Object_1433E5780_1;
struct Object_1433E5780_2;
struct Object_1434172C0;
struct Object_143417520;
struct Object_143417A80;
struct Object_143417BE0;
struct Object_1433E5780_2
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};
struct Object_1433E5780_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    short* p30;                             // 0x30
};
struct Object_1433E5780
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
    virtual void* Slot16(int, void*);
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void* Slot20(int, void*);
    virtual void Slot21();
    virtual void Slot22(void*);
    Object_1433E5780_2* p08;                // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    long long n30;                          // 0x30
    char _unk0x38[0x40];
    long long n78;                          // 0x78
    char _unk0x80[0x8];
    long long n88;                          // 0x88
    long long n90;                          // 0x90
};
struct Object_143417520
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

extern char g_000000014B079948[];   // 0x000000014B079948
char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_00000001433F7A90(void*, Object_143417BE0*, void*, void*, int*);   // 0x00000001433F7A90
int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
void* sub_00000001434172C0(Object_1434172C0*);   // 0x00000001434172C0
void* sub_0000000143417520(Object_143417520*, void*, long long, int*);   // 0x0000000143417520
void* sub_0000000143417A80(void*, Object_143417A80*, unsigned char, char, int*);   // 0x0000000143417A80
void* sub_0000000143417BE0(Object_143417BE0*);   // 0x0000000143417BE0
int sub_00000001434189F0(void*, void*, void*, void*, int, void*);   // 0x00000001434189F0
int sub_0000000143418AD0(void*, void*, void*, void*, int, void*);   // 0x0000000143418AD0
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433E5780
int sub_00000001433E5780(Object_1433E5780* pArg1, Object_1433E5780_1* pArg2, Object_143417BE0** pArg3, int nArg4, int* pArg5)
{
    if (sub_00000001433DF1F0(*pArg5))
        return 0;
    if (nArg4 < 1)
    {
        *pArg5 = 1;
        return 0;
    }
    pArg1->Slot22(pArg2);
    long long nLocal1 = 0;
    if (pArg1->n78 == 0)
        return 0;
    int nLocal2 = sub_00000001433FEE10(pArg1->p08->p88);
    int nLocal3 = 0;
    for (; ; ++nLocal3)
    {
        if (nLocal3 >= nArg4 - 1)
        {
            nLocal3 = nArg4 - 1;
            if (pArg1->n78 > nLocal1)
            {
                if (!pArg2->p20 && pArg1->n30 == pArg2->n10 && pArg1->n30 == (long long)pArg2->n1C)
                {
                    if (pArg3[nLocal3])
                    {
                        int nLocal4 = (int)(pArg1->n78 - nLocal1);
                        void* pLocal5 = &pArg2->p30[nLocal1];
                        void* pLocal6 = sub_0000000143417BE0(pArg3[nLocal3]);
                        Object_143417BE0* pLocal7 = pArg3[nLocal3];
                        sub_0000000143418AD0(pLocal7, nullptr, pLocal6, pLocal5, nLocal4, pArg5);
                    }
                    else
                    {
                        Object_143417520 tLocal8;
                        tLocal8.n00 = 0x345AD82C;
                        tLocal8.n04 = 0;
                        tLocal8.n08 = 0;
                        tLocal8.n0C = 144;
                        tLocal8.p10 = nullptr;
                        tLocal8.n18 = 0;
                        tLocal8.n1C = 0;
                        tLocal8.p20 = nullptr;
                        tLocal8.n28 = 0;
                        tLocal8.n2C = 0;
                        tLocal8.p30 = nullptr;
                        tLocal8.p38 = nullptr;
                        tLocal8.p40 = nullptr;
                        tLocal8.p48 = nullptr;
                        tLocal8.p50 = nullptr;
                        tLocal8.p58 = nullptr;
                        tLocal8.p60 = nullptr;
                        tLocal8.p68 = nullptr;
                        tLocal8.p70 = nullptr;
                        tLocal8.n78 = 0;
                        tLocal8.n7C = 0;
                        tLocal8.p80 = nullptr;
                        tLocal8.n88 = 0;
                        tLocal8.n8C = 0;
                        sub_0000000143417520(&tLocal8, &pArg2->p30[nLocal1], pArg1->n78 - nLocal1, pArg5);
                        pArg3[nLocal3] = (Object_143417BE0*)sub_0000000143417A80(nullptr, (Object_143417A80*)(&tLocal8), 1, 0, pArg5);
                        sub_00000001434172C0((Object_1434172C0*)(&tLocal8));
                    }
                }
                else
                {
                    int nLocal9 = 0;
                    int nLocal10 = sub_00000001434189F0(pArg2, (void*)nLocal1, (void*)pArg1->n78, nullptr, 0, &nLocal9);
                    void* pLocal11 = sub_000000014533DA20((void*)((long long)(nLocal10 + 1) << 1));
                    if (!pLocal11)
                    {
                        *pArg5 = 7;
                        break;
                    }
                    sub_00000001434189F0(pArg2, (void*)nLocal1, (void*)pArg1->n78, pLocal11, nLocal10 + 1, pArg5);
                    if (pArg3[nLocal3])
                    {
                        void* pLocal12 = sub_0000000143417BE0(pArg3[nLocal3]);
                        Object_143417BE0* pLocal13 = pArg3[nLocal3];
                        sub_0000000143418AD0(pLocal13, nullptr, pLocal12, pLocal11, nLocal10, pArg5);
                    }
                    else
                    {
                        Object_143417520 tLocal14;
                        tLocal14.n00 = 0x345AD82C;
                        tLocal14.n04 = 0;
                        tLocal14.n08 = 0;
                        tLocal14.n0C = 144;
                        tLocal14.p10 = nullptr;
                        tLocal14.n18 = 0;
                        tLocal14.n1C = 0;
                        tLocal14.p20 = nullptr;
                        tLocal14.n28 = 0;
                        tLocal14.n2C = 0;
                        tLocal14.p30 = nullptr;
                        tLocal14.p38 = nullptr;
                        tLocal14.p40 = nullptr;
                        tLocal14.p48 = nullptr;
                        tLocal14.p50 = nullptr;
                        tLocal14.p58 = nullptr;
                        tLocal14.p60 = nullptr;
                        tLocal14.p68 = nullptr;
                        tLocal14.p70 = nullptr;
                        tLocal14.n78 = 0;
                        tLocal14.n7C = 0;
                        tLocal14.p80 = nullptr;
                        tLocal14.n88 = 0;
                        tLocal14.n8C = 0;
                        sub_0000000143417520(&tLocal14, pLocal11, nLocal10, pArg5);
                        pArg3[nLocal3] = (Object_143417BE0*)sub_0000000143417A80(nullptr, (Object_143417A80*)(&tLocal14), 1, 0, pArg5);
                        sub_00000001434172C0((Object_1434172C0*)(&tLocal14));
                    }
                    sub_000000014533DB30(pLocal11);
                }
            }
            break;
        }
        if (pArg1->Slot8())
        {
            if (!pArg2->p20 && pArg1->n30 == pArg2->n10 && pArg1->n30 == (long long)pArg2->n1C)
            {
                if (pArg3[nLocal3])
                {
                    int nLocal15 = (int)(pArg1->n88 - nLocal1);
                    void* pLocal16 = &pArg2->p30[nLocal1];
                    void* pLocal17 = sub_0000000143417BE0(pArg3[nLocal3]);
                    Object_143417BE0* pLocal18 = pArg3[nLocal3];
                    sub_0000000143418AD0(pLocal18, nullptr, pLocal17, pLocal16, nLocal15, pArg5);
                }
                else
                {
                    Object_143417520 tLocal19;
                    tLocal19.n00 = 0x345AD82C;
                    tLocal19.n04 = 0;
                    tLocal19.n08 = 0;
                    tLocal19.n0C = 144;
                    tLocal19.p10 = nullptr;
                    tLocal19.n18 = 0;
                    tLocal19.n1C = 0;
                    tLocal19.p20 = nullptr;
                    tLocal19.n28 = 0;
                    tLocal19.n2C = 0;
                    tLocal19.p30 = nullptr;
                    tLocal19.p38 = nullptr;
                    tLocal19.p40 = nullptr;
                    tLocal19.p48 = nullptr;
                    tLocal19.p50 = nullptr;
                    tLocal19.p58 = nullptr;
                    tLocal19.p60 = nullptr;
                    tLocal19.p68 = nullptr;
                    tLocal19.p70 = nullptr;
                    tLocal19.n78 = 0;
                    tLocal19.n7C = 0;
                    tLocal19.p80 = nullptr;
                    tLocal19.n88 = 0;
                    tLocal19.n8C = 0;
                    sub_0000000143417520(&tLocal19, &pArg2->p30[nLocal1], pArg1->n88 - nLocal1, pArg5);
                    pArg3[nLocal3] = (Object_143417BE0*)sub_0000000143417A80(nullptr, (Object_143417A80*)(&tLocal19), 1, 0, pArg5);
                    sub_00000001434172C0((Object_1434172C0*)(&tLocal19));
                }
            }
            else
            {
                int nLocal20 = 0;
                int nLocal21 = sub_00000001434189F0(pArg2, (void*)nLocal1, (void*)pArg1->n88, nullptr, 0, &nLocal20);
                void* pLocal22 = sub_000000014533DA20((void*)((long long)(nLocal21 + 1) << 1));
                if (!pLocal22)
                {
                    *pArg5 = 7;
                    break;
                }
                sub_00000001434189F0(pArg2, (void*)nLocal1, (void*)pArg1->n88, pLocal22, nLocal21 + 1, pArg5);
                if (pArg3[nLocal3])
                {
                    void* pLocal23 = sub_0000000143417BE0(pArg3[nLocal3]);
                    Object_143417BE0* pLocal24 = pArg3[nLocal3];
                    sub_0000000143418AD0(pLocal24, nullptr, pLocal23, pLocal22, nLocal21, pArg5);
                }
                else
                {
                    Object_143417520 tLocal25;
                    tLocal25.n00 = 0x345AD82C;
                    tLocal25.n04 = 0;
                    tLocal25.n08 = 0;
                    tLocal25.n0C = 144;
                    tLocal25.p10 = nullptr;
                    tLocal25.n18 = 0;
                    tLocal25.n1C = 0;
                    tLocal25.p20 = nullptr;
                    tLocal25.n28 = 0;
                    tLocal25.n2C = 0;
                    tLocal25.p30 = nullptr;
                    tLocal25.p38 = nullptr;
                    tLocal25.p40 = nullptr;
                    tLocal25.p48 = nullptr;
                    tLocal25.p50 = nullptr;
                    tLocal25.p58 = nullptr;
                    tLocal25.p60 = nullptr;
                    tLocal25.p68 = nullptr;
                    tLocal25.p70 = nullptr;
                    tLocal25.n78 = 0;
                    tLocal25.n7C = 0;
                    tLocal25.p80 = nullptr;
                    tLocal25.n88 = 0;
                    tLocal25.n8C = 0;
                    sub_0000000143417520(&tLocal25, pLocal22, nLocal21, pArg5);
                    pArg3[nLocal3] = (Object_143417BE0*)sub_0000000143417A80(nullptr, (Object_143417A80*)(&tLocal25), 1, 0, pArg5);
                    sub_00000001434172C0((Object_1434172C0*)(&tLocal25));
                }
                sub_000000014533DB30(pLocal22);
            }
            nLocal1 = pArg1->n90;
            for (int nLocal26 = 1; nLocal26 <= nLocal2; ++nLocal26)
            {
                if (nLocal3 >= nArg4 - 2)
                    break;
                ++nLocal3;
                void* pLocal27 = pArg1->Slot20(nLocal26, pArg5);
                void* pLocal28 = pArg1->Slot16(nLocal26, pArg5);
                Object_143417BE0* pLocal29 = pArg3[nLocal3];
                void* pLocal30 = pArg1->p20;
                pArg3[nLocal3] = (Object_143417BE0*)sub_00000001433F7A90(pLocal30, pLocal29, pLocal28, pLocal27, pArg5);
            }
            if (nLocal1 == pArg1->n78)
            {
                if (nLocal3 + 1 < nArg4)
                {
                    ++nLocal3;
                    if (!pArg3[nLocal3])
                        pArg3[nLocal3] = (Object_143417BE0*)sub_0000000143417520(nullptr, nullptr, 0, pArg5);
                    else
                    {
                        void* pLocal31 = sub_0000000143417BE0(pArg3[nLocal3]);
                        Object_143417BE0* pLocal32 = pArg3[nLocal3];
                        sub_0000000143418AD0(pLocal32, nullptr, pLocal31, g_000000014B079948, 0, pArg5);
                    }
                }
                break;
            }
        }
        else
        {
            if (!pArg2->p20 && pArg1->n30 == pArg2->n10 && pArg1->n30 == (long long)pArg2->n1C)
            {
                if (pArg3[nLocal3])
                {
                    int nLocal33 = (int)(pArg1->n78 - nLocal1);
                    void* pLocal34 = &pArg2->p30[nLocal1];
                    void* pLocal35 = sub_0000000143417BE0(pArg3[nLocal3]);
                    Object_143417BE0* pLocal36 = pArg3[nLocal3];
                    sub_0000000143418AD0(pLocal36, nullptr, pLocal35, pLocal34, nLocal33, pArg5);
                }
                else
                {
                    Object_143417520 tLocal37;
                    tLocal37.n00 = 0x345AD82C;
                    tLocal37.n04 = 0;
                    tLocal37.n08 = 0;
                    tLocal37.n0C = 144;
                    tLocal37.p10 = nullptr;
                    tLocal37.n18 = 0;
                    tLocal37.n1C = 0;
                    tLocal37.p20 = nullptr;
                    tLocal37.n28 = 0;
                    tLocal37.n2C = 0;
                    tLocal37.p30 = nullptr;
                    tLocal37.p38 = nullptr;
                    tLocal37.p40 = nullptr;
                    tLocal37.p48 = nullptr;
                    tLocal37.p50 = nullptr;
                    tLocal37.p58 = nullptr;
                    tLocal37.p60 = nullptr;
                    tLocal37.p68 = nullptr;
                    tLocal37.p70 = nullptr;
                    tLocal37.n78 = 0;
                    tLocal37.n7C = 0;
                    tLocal37.p80 = nullptr;
                    tLocal37.n88 = 0;
                    tLocal37.n8C = 0;
                    sub_0000000143417520(&tLocal37, &pArg2->p30[nLocal1], pArg1->n78 - nLocal1, pArg5);
                    pArg3[nLocal3] = (Object_143417BE0*)sub_0000000143417A80(nullptr, (Object_143417A80*)(&tLocal37), 1, 0, pArg5);
                    sub_00000001434172C0((Object_1434172C0*)(&tLocal37));
                }
            }
            else
            {
                int nLocal38 = 0;
                int nLocal39 = sub_00000001434189F0(pArg2, (void*)nLocal1, (void*)pArg1->n78, nullptr, 0, &nLocal38);
                void* pLocal40 = sub_000000014533DA20((void*)((long long)(nLocal39 + 1) << 1));
                if (!pLocal40)
                {
                    *pArg5 = 7;
                    break;
                }
                sub_00000001434189F0(pArg2, (void*)nLocal1, (void*)pArg1->n78, pLocal40, nLocal39 + 1, pArg5);
                if (pArg3[nLocal3])
                {
                    void* pLocal41 = sub_0000000143417BE0(pArg3[nLocal3]);
                    Object_143417BE0* pLocal42 = pArg3[nLocal3];
                    sub_0000000143418AD0(pLocal42, nullptr, pLocal41, pLocal40, nLocal39, pArg5);
                }
                else
                {
                    Object_143417520 tLocal43;
                    tLocal43.n00 = 0x345AD82C;
                    tLocal43.n04 = 0;
                    tLocal43.n08 = 0;
                    tLocal43.n0C = 144;
                    tLocal43.p10 = nullptr;
                    tLocal43.n18 = 0;
                    tLocal43.n1C = 0;
                    tLocal43.p20 = nullptr;
                    tLocal43.n28 = 0;
                    tLocal43.n2C = 0;
                    tLocal43.p30 = nullptr;
                    tLocal43.p38 = nullptr;
                    tLocal43.p40 = nullptr;
                    tLocal43.p48 = nullptr;
                    tLocal43.p50 = nullptr;
                    tLocal43.p58 = nullptr;
                    tLocal43.p60 = nullptr;
                    tLocal43.p68 = nullptr;
                    tLocal43.p70 = nullptr;
                    tLocal43.n78 = 0;
                    tLocal43.n7C = 0;
                    tLocal43.p80 = nullptr;
                    tLocal43.n88 = 0;
                    tLocal43.n8C = 0;
                    sub_0000000143417520(&tLocal43, pLocal40, nLocal39, pArg5);
                    pArg3[nLocal3] = (Object_143417BE0*)sub_0000000143417A80(nullptr, (Object_143417A80*)(&tLocal43), 1, 0, pArg5);
                    sub_00000001434172C0((Object_1434172C0*)(&tLocal43));
                }
                sub_000000014533DB30(pLocal40);
            }
            break;
        }
        if (sub_00000001433DF1F0(*pArg5))
            break;
    }
    return nLocal3 + 1;
}
