// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1433C6620;
struct Object_1433C6620_1;
struct Object_1433C6620_2;
struct Object_1433C6620_3;
struct Object_1433C6620_4;
struct Object_1433C6620_5;
struct Object_1433C6620_6;
struct Object_1433C6620_7;
struct Object_1433C6620_7
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1433C6620_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1433C6620_5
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
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27(void*);
    virtual void Slot28(void*);
    virtual int Slot29(void*, void*, int, int);
};
struct Object_1433C6620_4
{
    void* _unk0x00[2];
};
struct Object_1433C6620_3
{
    void* _unk0x00[1];
};
struct Object_1433C6620_2
{
    int n00;                                // 0x00
    int _unk0x04;
};
struct Object_1433C6620_1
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
    virtual void Slot24();
    virtual void Slot25();
    virtual int Slot26(void*, void*);
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31(void*);
    virtual int Slot32(void*, void*, void*, void*, void*, void*, void*, void*, void*);
};
struct Object_1433C6620
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};

void* sub_00000001433C6E10(void*, void*);   // 0x00000001433C6E10
void* sub_00000001433C6E60(void*, void*);   // 0x00000001433C6E60
void sub_00000001433C6EE0(void*);   // 0x00000001433C6EE0
int sub_00000001433C6FF0(char const*, char const*, ...);   // 0x00000001433C6FF0
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x00000001433C6620
bool sub_00000001433C6620(Object_1433C6620_7* pArg1, Object_1433C6620_1* pArg2, Object_1433C6620_5* pArg3)
{
    Object_1433C6620 tLocal1 = {};
    pArg2->Slot31(&tLocal1);
    if (tLocal1.n00 == 0)
        return false;
    Object_1433C6620_2 tLocal2 = {};
    int nLocal3 = 0;
    bool bLocal4 = false;
    for (int nLocal5 = 0x40000000; nLocal5 <= tLocal1.n00; ++nLocal5)
    {
        tLocal2.n00 = nLocal5;
        int nLocal6 = 0;
        unsigned int nLocal7 = 0;
        unsigned int nLocal8 = 0;
        unsigned int nLocal9 = 0;
        int nLocal10;
        if (pArg2->Slot32(&tLocal2, &nLocal10, &nLocal6, nullptr, &nLocal7, nullptr, &nLocal8, nullptr, &nLocal9) < 0)
            continue;
        if (nLocal7 == 0 || nLocal8 == 0 || nLocal9 == 0)
            continue;
        void* pLocal11 = sub_00000001437D56A0((void*)(unsigned long long)nLocal7);
        void* pLocal12 = pLocal11;
        void* pLocal13 = sub_00000001437D56A0((void*)(unsigned long long)nLocal8);
        void* pLocal14 = pLocal13;
        void* pLocal15 = sub_00000001437D56A0((void*)(unsigned long long)nLocal9);
        void* pLocal16 = pLocal15;
        bLocal4 = pArg2->Slot32(&tLocal2, &nLocal10, &nLocal6, pLocal12, &nLocal7, pLocal14, &nLocal8, pLocal16, &nLocal9) >= 0 && !strcmp((const char*)pLocal12, "Intel Device Information");
        if (bLocal4)
            sub_00000001433C6FF0((char const*)pLocal16, (char const*)"Version %d", &nLocal3);
        void* pLocal17 = pLocal12;
        sub_00000001437D56D0(pLocal17);
        void* pLocal18 = pLocal14;
        sub_00000001437D56D0(pLocal18);
        void* pLocal19 = pLocal16;
        sub_00000001437D56D0(pLocal19);
        if (bLocal4)
            break;
    }
    void* pLocal20 = nullptr;
    Object_1433C6620_3 tLocal21;
    Object_1433C6620_4 tLocal22;
    sub_00000001433C6E10(&tLocal22, sub_00000001433C6E60(&tLocal21, &pLocal20));
    if (!bLocal4 || pArg2->Slot26(&tLocal2, &pLocal20) < 0)
    {
        bool bLocal23 = false;
        sub_00000001433C6EE0(&tLocal22);
        return bLocal23;
    }
    pArg3->Slot27(pLocal20);
    pArg3->Slot28(pLocal20);
    Object_1433C6620_6* pLocal24 = nullptr;
    if (pArg3->Slot29(pLocal20, &pLocal24, 8, 0))
    {
        bool bLocal25 = false;
        sub_00000001433C6EE0(&tLocal22);
        return bLocal25;
    }
    Object_1433C6620_6* pLocal26 = pLocal24;
    if (nLocal3 >= 1)
    {
        pArg1->n04 = pLocal26->n00;
        pArg1->n08 = pLocal26->n04;
    }
    if (nLocal3 >= 2)
    {
        pArg1->n0C = pLocal26->n0C;
        pArg1->n10 = pLocal26->n10;
        pArg1->n14 = pLocal26->n14;
    }
    bool bLocal27 = true;
    sub_00000001433C6EE0(&tLocal22);
    return bLocal27;
}
