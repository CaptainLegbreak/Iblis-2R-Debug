// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403658D0;
struct Object_1403658D0_1;
struct Owner_00000001413418C0;
struct Object_1403658D0_1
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
struct Object_1403658D0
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
struct Owner_00000001413418C0
{
    char _unk0x00[0x170];
    Object_1403658D0* p170;                 // 0x170
    Object_1403658D0_1* p178;               // 0x178
};

extern unsigned char g_0000000149D2B8E0;   // 0x0000000149D2B8E0
void sub_00000001403667D0(void*, int, int);   // 0x00000001403667D0
int sub_0000000140369570();   // 0x0000000140369570
int sub_0000000140482E40();   // 0x0000000140482E40
bool PrismCutsceneIsPlaying();   // 0x000000014103C9A0
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
void sub_0000000142A4D940(int);   // 0x0000000142A4D940

// 0x00000001403658D0
void sub_00000001403658D0(Owner_00000001413418C0* pArg1)
{
    int nLocal1 = sub_0000000140369570();
    if ((nLocal1 == 5 || nLocal1 == 7 || nLocal1 == 6 || nLocal1 == 8) && !g_0000000149D2B8E0 && pArg1->p170)
    {
        int nLocal2 = sub_0000000140482E40();
        Object_1403658D0* pLocal3 = pArg1->p170;
        sub_00000001403667D0(pLocal3, nLocal2, 255);
        pArg1->p170->Slot9(true);
        pArg1->p170->Slot10(true);
        if (pArg1->p178)
        {
            pArg1->p178->Slot9(true);
            pArg1->p178->Slot10(true);
        }
    }
    if (PrismCutsceneIsPlaying())
        sub_0000000142A4D940(0);
    else
        sub_0000000142A4D940(1);
    Update(pArg1);
}
