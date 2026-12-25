// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343EA30;
struct Object_14343EA30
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
    char _unk0x08[0x38];
    void* p40;                              // 0x40
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void sub_000000014343ED60(void*, void*, unsigned char);   // 0x000000014343ED60
void sub_000000014343EDF0(void*, int, char);   // 0x000000014343EDF0
void* sub_0000000143442070(void*, short);   // 0x0000000143442070

// 0x000000014343EA30
void* sub_000000014343EA30(Object_14343EA30* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_0000000143442070(pArg2, 91);
    int nLocal1 = pArg1->Slot24();
    if (nLocal1 > 1 && !pArg1->Slot25(0) && pArg1->Slot26(nLocal1 - 1) == 0x10FFFF)
    {
        sub_0000000143442070(pArg2, 94);
        for (int nLocal2 = 1; nLocal2 < nLocal1; ++nLocal2)
        {
            int nLocal3 = pArg1->Slot26(nLocal2 - 1) + 1;
            int nLocal4 = pArg1->Slot25(nLocal2) - 1;
            sub_000000014343EDF0(pArg2, nLocal3, nArg3);
            if (nLocal3 != nLocal4)
            {
                if (nLocal3 + 1 != nLocal4)
                    sub_0000000143442070(pArg2, 45);
                sub_000000014343EDF0(pArg2, nLocal4, nArg3);
            }
        }
    }
    else
    {
        for (int nLocal5 = 0; nLocal5 < nLocal1; ++nLocal5)
        {
            int nLocal6 = pArg1->Slot25(nLocal5);
            int nLocal7 = pArg1->Slot26(nLocal5);
            sub_000000014343EDF0(pArg2, nLocal6, nArg3);
            if (nLocal6 != nLocal7)
            {
                if (nLocal6 + 1 != nLocal7)
                    sub_0000000143442070(pArg2, 45);
                sub_000000014343EDF0(pArg2, nLocal7, nArg3);
            }
        }
    }
    for (int nLocal8 = 0; nLocal8 < sub_00000001433FEE50(pArg1->p40); ++nLocal8)
    {
        sub_0000000143442070(pArg2, 123);
        void* pLocal9 = pArg1->p40;
        sub_000000014343ED60(pArg2, sub_0000000143427990(pLocal9, nLocal8), nArg3);
        sub_0000000143442070(pArg2, 125);
    }
    return sub_0000000143442070(pArg2, 93);
}
