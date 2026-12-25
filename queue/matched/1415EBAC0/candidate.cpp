// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E5A0;
struct Object_1415EBAC0;
struct Object_1415EBAC0
{
    char _unk0x00[0x1748];
    Object_14069E5A0* ap1748[1];            // 0x1748
    char _unk0x1750[0x38];
    unsigned char an1788[1];                // 0x1788
    char _unk0x1789[0x7];
    unsigned char an1790[1];                // 0x1790
};
struct Object_14069E5A0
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

void sub_000000014069E5A0(Object_14069E5A0*, float);   // 0x000000014069E5A0

// 0x00000001415EBAC0
void sub_00000001415EBAC0(Object_1415EBAC0* pArg1, int nArg2, unsigned char nArg3)
{
    pArg1->an1790[nArg2] = nArg3;
    Object_14069E5A0* pLocal1 = pArg1->ap1748[nArg2];
    if (pLocal1)
    {
        bool bLocal2 = pArg1->an1788[nArg2] && nArg3;
        sub_000000014069E5A0(pLocal1, 1.0f);
        pLocal1->Slot9(bLocal2);
        pLocal1->Slot10(bLocal2);
    }
}
