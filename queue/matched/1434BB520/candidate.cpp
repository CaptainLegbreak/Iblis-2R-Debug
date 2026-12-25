// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143427990_This;
struct Object_143427A40;
struct Object_143427A40_1;
struct Object_1434AFFD0;
struct Object_1434BAEA0;
struct Object_1434BB170;
struct Object_1434BB520;
struct Object_1434BB520_1;
struct Object_1434BB520_2;
struct Object_1434BB520_3;
struct Object_1434BBC30;
struct Object_1434BBC30_1;
struct Object_143427990_This
{
    void* sub_0000000143427990(int);   // 0x0000000143427990
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_1434BB520_3
{
    char _unk0x00[0x40];
};
struct Object_1434BB520_2
{
    char _unk0x00[0x40];
};
struct Object_1434BB520_1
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
    virtual int Slot24();
    virtual int Slot25(int);
    virtual int Slot26(int);
};
struct Object_1434BB520
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x58];
    void* p68;                              // 0x68
};
struct Object_1434BBC30_1
{
    Object_1434BB520* p00;                  // 0x00
    int* p08;                               // 0x08
    Object_1434BB170* p10;                  // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x4];
    int n24;                                // 0x24
    unsigned char n28;                      // 0x28
};
struct Object_1434BB170
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_143427A40* p10;                  // 0x10
    Object_1434BB170* p18;                  // 0x18
};
struct Object_1434BBC30
{
    char _unk0x00[0x20];
    Object_1434BB520_1* p20;                // 0x20
};

void* sub_000000014054C360(void*, void*);   // 0x000000014054C360
void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001433D9E10(void*, void*);   // 0x00000001433D9E10
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_0000000143427580(void*, void*, void*);   // 0x0000000143427580
unsigned char sub_0000000143427A40(Object_143427A40*, Object_143427A40_1*);   // 0x0000000143427A40
int sub_0000000143427B40(void*, void*, int);   // 0x0000000143427B40
char sub_000000014343B0F0(void*, void*);   // 0x000000014343B0F0
void* sub_00000001434AFFD0(Object_1434AFFD0*, int*, int, int, int, char);   // 0x00000001434AFFD0
bool sub_00000001434B05B0(void*, unsigned int, unsigned int, int, char);   // 0x00000001434B05B0
void* sub_00000001434BAEA0(Object_1434BAEA0*, int*);   // 0x00000001434BAEA0
void sub_00000001434BB170(Object_1434BB170*, int, int*);   // 0x00000001434BB170
void sub_00000001434BB2A0(void*);   // 0x00000001434BB2A0
void sub_00000001434BBBC0(void*, void*, int);   // 0x00000001434BBBC0
void sub_00000001434BBC30(Object_1434BBC30_1*, Object_1434BBC30*, unsigned int);   // 0x00000001434BBC30
char sub_00000001434BC430(int);   // 0x00000001434BC430

// 0x00000001434BB520
void sub_00000001434BB520(Object_1434BBC30_1* pArg1)
{
    if (pArg1->p00->p08)
        sub_000000014054C360(pArg1->p00->p08, (void*)"usets");
    Object_1434BAEA0* pLocal1 = (Object_1434BAEA0*)sub_00000001433D7BB0((void*)32);
    pArg1->p10 = pLocal1 ? (Object_1434BB170*)sub_00000001434BAEA0(pLocal1, pArg1->p08) : nullptr;
    if (!pArg1->p10)
    {
        *pArg1->p08 = 7;
        return;
    }
    pArg1->p10->n00 = 0;
    pArg1->p10->n04 = 0x10FFFF;
    if (sub_00000001434BC430(*pArg1->p08))
        return;
    int nLocal2 = 0;
    Object_1434BBC30* pLocal3;
    Object_1434BB170* pLocal4;
    for (; ; ++nLocal2)
    {
        void* pLocal5 = pArg1->p00->p68;
        pLocal3 = (Object_1434BBC30*)((Object_143427990_This*)pLocal5)->sub_0000000143427990(nLocal2);
        if (!pLocal3)
            break;
        Object_1434BB520_1* pLocal6 = pLocal3->p20;
        int nLocal7 = pLocal6->Slot24();
        int nLocal8 = 0;
        pLocal4 = pArg1->p10;
        for (;;)
        {
            if (nLocal8 >= nLocal7)
                break;
            int nLocal9 = pLocal6->Slot25(nLocal8);
            int nLocal10 = pLocal6->Slot26(nLocal8);
            while (pLocal4->n04 < nLocal9)
            {
                pLocal4 = pLocal4->p18;
            }
            if (pLocal4->n00 < nLocal9)
            {
                sub_00000001434BB170(pLocal4, nLocal9, pArg1->p08);
                if (sub_00000001434BC430(*pArg1->p08))
                    return;
                continue;
            }
            if (pLocal4->n04 > nLocal10)
            {
                sub_00000001434BB170(pLocal4, nLocal10 + 1, pArg1->p08);
                if (sub_00000001434BC430(*pArg1->p08))
                    return;
            }
            Object_143427A40* pLocal11 = pLocal4->p10;
            if (sub_0000000143427B40(pLocal11, pLocal3, 0) == -1)
            {
                Object_143427A40* pLocal12 = pLocal4->p10;
                sub_0000000143427580(pLocal12, pLocal3, pArg1->p08);
                if (sub_00000001434BC430(*pArg1->p08))
                    return;
            }
            if (nLocal10 == pLocal4->n04)
                ++nLocal8;
            pLocal4 = pLocal4->p18;
        }
    }
    if (pArg1->p00->p08)
        sub_000000014054C360(pArg1->p00->p08, (void*)"range");
    pLocal4 = pArg1->p10;
    for (; pLocal4; pLocal4 = pLocal4->p18)
    {
        for (Object_1434BB170* pLocal13 = pArg1->p10; pLocal13 != pLocal4; pLocal13 = pLocal13->p18)
        {
            Object_143427A40* pLocal14;
            if ((signed char)(pLocal14 = pLocal4->p10, sub_0000000143427A40(pLocal14, (Object_143427A40_1*)pLocal13->p10)))
            {
                pLocal4->n08 = pLocal13->n08;
                break;
            }
        }
        if (pLocal4->n08 == 0)
        {
            ++pArg1->n24;
            pLocal4->n08 = pArg1->n24 + 2;
            sub_00000001434BB2A0(pLocal4);
            sub_00000001434BBBC0(pArg1, pLocal4->p10, pArg1->n24 + 2);
        }
    }
    Object_1434BB520_2 tLocal15;
    sub_00000001433D9E10(&tLocal15, (void*)L"eof");
    Object_1434BB520_3 tLocal16;
    sub_00000001433D9E10(&tLocal16, (void*)L"bof");
    nLocal2 = 0;
    for (; ; ++nLocal2)
    {
        void* pLocal17 = pArg1->p00->p68;
        pLocal3 = (Object_1434BBC30*)((Object_143427990_This*)pLocal17)->sub_0000000143427990(nLocal2);
        if (!pLocal3)
            break;
        Object_1434BB520_1* pLocal18 = pLocal3->p20;
        if (sub_000000014343B0F0(pLocal18, &tLocal15))
            sub_00000001434BBC30(pArg1, pLocal3, 1);
        if (sub_000000014343B0F0(pLocal18, &tLocal16))
        {
            sub_00000001434BBC30(pArg1, pLocal3, 2);
            pArg1->n28 = 1;
        }
    }
    if (pArg1->p00->p08)
        sub_000000014054C360(pArg1->p00->p08, (void*)"rgroup");
    if (pArg1->p00->p08)
        sub_000000014054C360(pArg1->p00->p08, (void*)"esets");
    pArg1->p18 = sub_00000001434AFFD0(nullptr, nullptr, 0x186A0, 0, 0, 1);
    pLocal4 = pArg1->p10;
    for (; pLocal4; pLocal4 = pLocal4->p18)
    {
        sub_00000001434B05B0(pArg1->p18, pLocal4->n00, pLocal4->n04 + 1, pLocal4->n08, 1);
    }
    sub_00000001433DA3A0(&tLocal16);
    sub_00000001433DA3A0(&tLocal15);
}
