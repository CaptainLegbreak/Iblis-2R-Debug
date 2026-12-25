// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9D20;
struct Object_1434C9D20_1;
struct Object_1434C9D20_2;
struct Object_1434C9D20_2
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
    virtual int Slot14(int);
    virtual void Slot15();
    virtual void Slot16(int, bool);
};
struct Object_1434C9D20_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_1434C9D20
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_1434C9D20_1* ap18[1];            // 0x18
    char _unk0x20[0x20];
    int n40;                                // 0x40
    int an44[1];                            // 0x44
    char _unk0x48[0x10];
    unsigned short an58[1];                 // 0x58
};

int sub_00000001434CB6D0(void*);   // 0x00000001434CB6D0
void sub_00000001434CB740(void*, int, int, void*);   // 0x00000001434CB740
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434C9D20
void sub_00000001434C9D20(Object_1434C9D20* pArg1, Object_1434C9D20_2* pArg2)
{
    int nLocal1 = pArg1->n40 - 1;
    Object_1434C9D20_1* pLocal2 = pArg1->ap18[nLocal1];
    int nLocal3 = !pLocal2 ? pArg1->n10 : sub_00000001434CB6D0(pLocal2);
    do
    {
        --nLocal1;
        if (pArg1->ap18[nLocal1])
        {
            Object_1434C9D20_1* pLocal4 = pArg1->ap18[nLocal1];
            sub_00000001434CB740(pLocal4, pArg1->n10, nLocal3, pArg2);
        }
    } while (nLocal1 > 0);
    nLocal1 = pArg1->n40 - 1;
    if (!pLocal2)
        pArg2->Slot16(pArg1->an44[nLocal1], true);
    else
        pLocal2->Slot4(pArg2);
    pArg1->n0C = pArg2->Slot14(pArg1->an58[nLocal1]);
    while ((--nLocal1) >= 0)
    {
        int nLocal5;
        unsigned char nLocal6;
        if (!pArg1->ap18[nLocal1])
        {
            nLocal5 = pArg1->an44[nLocal1];
            nLocal6 = 1;
        }
        else
        {
            (void)(sub_00000001434CB6D0(pArg1->ap18[nLocal1]) > 0 || (_wassert((wchar_t const*)L"equal[unitNumber]->getOffset()>0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\stringtriebuilder.cpp", 544), 0));
            nLocal5 = pArg1->n0C - sub_00000001434CB6D0(pArg1->ap18[nLocal1]);
            nLocal6 = 0;
        }
        pArg2->Slot16(nLocal5, *(bool*)&nLocal6);
        pArg1->n0C = pArg2->Slot14(pArg1->an58[nLocal1]);
    }
}
