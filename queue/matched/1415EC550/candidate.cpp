// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415EC550;
struct Object_1415EC550_1;
struct Object_1415EC550_2;
struct Object_1415EC550_3;
struct Object_1415EC550_4;
struct Object_1415EC550_5;
struct Object_1415EC550_6;
struct Object_1415EC550_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1415EC550_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1415EC550_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1415EC550_3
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
struct Object_1415EC550_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1415EC550_1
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
struct Object_1415EC550
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
    char _unk0x55C[0x1144];
    unsigned char n16A0;                    // 0x16A0
    unsigned char n16A1;                    // 0x16A1
    char _unk0x16A2[0xA];
    unsigned char n16AC;                    // 0x16AC
    char _unk0x16AD[0x3];
    unsigned char n16B0;                    // 0x16B0
    char _unk0x16B1[0x7];
    unsigned char n16B8;                    // 0x16B8
    char _unk0x16B9[0xF];
    void* ap16C8[1];                        // 0x16C8
    char _unk0x16D0[0xB8];
    unsigned char an1788[1];                // 0x1788
    char _unk0x1789[0xF];
    Object_1415EC550_1* p1798;              // 0x1798
    Object_1415EC550_3* p17A0;              // 0x17A0
};

bool sub_0000000140336790();   // 0x0000000140336790
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
int sub_0000000140847840(void*);   // 0x0000000140847840
int sub_00000001408DC000(void*);   // 0x00000001408DC000
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50

// 0x00000001415EC550
void sub_00000001415EC550(Object_1415EC550* pArg1)
{
    if (pArg1->n16A1 && pArg1->n16A0 && sub_0000000140336790())
    {
        int nLocal1 = -1;
        int nLocal2 = -1;
        for (int nLocal3 = 0; nLocal3 < pArg1->n558; ++nLocal3)
        {
            if (pArg1->an1788[nLocal3])
            {
                if (nLocal1 == -1)
                    nLocal1 = nLocal3;
                nLocal2 = nLocal3;
            }
        }
        bool bLocal4 = nLocal1 != -1 && nLocal2 != -1 && nLocal1 != nLocal2;
        if (bLocal4)
        {
            void* pLocal5 = pArg1->ap16C8[nLocal1];
            void* pLocal6 = pArg1->ap16C8[nLocal2];
            Object_1415EC550_1* pLocal7 = pArg1->p1798;
            Object_1415EC550_2 tLocal8;
            tLocal8.n00 = 0;
            tLocal8.n04 = sub_00000001408DC000(pArg1);
            sub_00000001415B0B50(pLocal7, &tLocal8);
            Object_1415EC550_3* pLocal9 = pArg1->p17A0;
            Object_1415EC550_4 tLocal10;
            tLocal10.n00 = 0;
            tLocal10.n04 = sub_00000001408DC000(pArg1);
            sub_00000001415B0B50(pLocal9, &tLocal10);
            if (pArg1->n16AC)
            {
                Object_1415EC550_1* pLocal11 = pArg1->p1798;
                Object_1415EC550_5 tLocal12;
                tLocal12.n00 = sub_00000001406BBDB0(pLocal5);
                tLocal12.n04 = 0;
                sub_00000001415B0AE0(pLocal11, &tLocal12);
                Object_1415EC550_3* pLocal13 = pArg1->p17A0;
                int nLocal14 = sub_00000001406BBDB0(pLocal6);
                Object_1415EC550_6 tLocal15;
                tLocal15.n00 = nLocal14 + sub_0000000140847840(pLocal6);
                tLocal15.n04 = 0;
                sub_00000001415B0AE0(pLocal13, &tLocal15);
            }
            else
            {
                Object_1415EC550_1* pLocal16 = pArg1->p1798;
                sub_00000001415B0AE0(pLocal16, &pArg1->n16B0);
                Object_1415EC550_3* pLocal17 = pArg1->p17A0;
                sub_00000001415B0AE0(pLocal17, &pArg1->n16B8);
            }
        }
        pArg1->p1798->Slot9(bLocal4);
        pArg1->p1798->Slot10(bLocal4);
        pArg1->p17A0->Slot9(bLocal4);
        pArg1->p17A0->Slot10(bLocal4);
    }
}
