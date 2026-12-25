// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434C9C60;
struct Object_1434C9C60_1;
struct Object_1434C9C60_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3(int);
};
struct Object_1434C9C60
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_1434C9C60_1* ap18[1];            // 0x18
    char _unk0x20[0x20];
    int n40;                                // 0x40
};

// 0x00000001434C9C60
int sub_00000001434C9C60(Object_1434C9C60* pArg1, int nArg2)
{
    if (pArg1->n0C == 0)
    {
        pArg1->n10 = nArg2;
        int nLocal1 = 0;
        int nLocal2 = pArg1->n40;
        do
        {
            --nLocal2;
            Object_1434C9C60_1* pLocal3 = pArg1->ap18[nLocal2];
            if (pLocal3)
                nArg2 = pLocal3->Slot3(nArg2 - nLocal1);
            nLocal1 = 1;
        } while (nLocal2 > 0);
        pArg1->n0C = nArg2;
    }
    return nArg2;
}
