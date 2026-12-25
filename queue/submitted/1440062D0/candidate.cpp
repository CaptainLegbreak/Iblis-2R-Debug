// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140533650;
struct Object_1415DAAE0;
struct Object_1440062D0;
struct Object_1440062D0_1;
struct Object_1440062D0_2;
struct Object_1440062D0_2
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
struct Object_1440062D0_1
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
struct Object_1440062D0
{
    char _unk0x00[0x168];
    Object_1415DAAE0* p168;                 // 0x168
    Object_1415DAAE0* p170;                 // 0x170
    char _unk0x178[0x21];
    unsigned char n199;                     // 0x199
};
struct Object_1415DAAE0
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

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_00000001403F6720();   // 0x00000001403F6720
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void sub_00000001415DAAE0(Object_1415DAAE0*);   // 0x00000001415DAAE0
void sub_00000001415E7330(void*);   // 0x00000001415E7330

// 0x00000001440062D0
void sub_00000001440062D0(Object_1440062D0* pArg1, unsigned char nArg2)
{
    if (!sub_0000000140336690())
    {
        pArg1->n199 = nArg2;
        if (pArg1->p168)
        {
            if (pArg1->n199)
                sub_00000001415DAAE0(pArg1->p168);
            pArg1->p168->Slot10(!pArg1->n199 ? true : false);
            pArg1->p168->Slot9(!pArg1->n199 ? true : false);
        }
        bool bLocal1 = sub_00000001403F6720();
        if (pArg1->p170)
        {
            pArg1->p170->Slot10(pArg1->n199 && bLocal1 ? true : false);
            pArg1->p170->Slot9(pArg1->n199 && bLocal1 ? true : false);
        }
        if (pArg1->p170 && pArg1->p168 && bLocal1)
        {
            Object_1415DAAE0* pLocal2 = (Object_1415DAAE0*)sub_0000000140533650((Object_140533650*)sub_000000014158F8B0());
            if (pLocal2)
            {
                Object_1415DAAE0* pLocal3 = pLocal2;
                if (pLocal3 == (pArg1->n199 ? pArg1->p168 : pArg1->p170))
                    sub_00000001415E7330(pArg1->n199 ? pArg1->p170 : pArg1->p168);
            }
        }
        Object_1440062D0_1* pLocal4 = (Object_1440062D0_1*)sub_000000014074ADF0(pArg1, (void*)"GameVersionContainer");
        if (pLocal4)
        {
            pLocal4->Slot10(!pArg1->n199 ? true : false);
            pLocal4->Slot9(!pArg1->n199 ? true : false);
        }
        Object_1440062D0_2* pLocal5 = (Object_1440062D0_2*)sub_000000014069D660(pArg1, (void*)"UpsellDescription");
        if (pLocal5)
        {
            pLocal5->Slot10(*(bool*)&pArg1->n199);
            pLocal5->Slot9(*(bool*)&pArg1->n199);
        }
        return;
    }
    pArg1->n199 = 0;
}
