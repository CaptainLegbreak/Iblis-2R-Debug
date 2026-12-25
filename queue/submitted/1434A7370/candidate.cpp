// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A7370;
struct Object_1434A7370_1;
struct Object_1434A7370_1
{
    unsigned short an00[1];                 // 0x00
    short _unk0x02;
    int _unk0x04;
};
struct Object_1434A7370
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
    virtual void Slot14(int);
};

int sub_00000001434A70D0(void*, void*, int);   // 0x00000001434A70D0

// 0x00000001434A7370
void sub_00000001434A7370(Object_1434A7370* pArg1, char cArg2, unsigned int nArg3, unsigned int nArg4)
{
    if (!cArg2)
    {
        pArg1->Slot14(nArg4);
        return;
    }
    Object_1434A7370_1 tLocal1;
    int nLocal2;
    if ((int)nArg3 < 0 || (int)nArg3 > 0xFDFFFF)
    {
        tLocal1.an00[0] = 0x7FC0;
        tLocal1.an00[1] = (unsigned short)(nArg3 >> 16);
        tLocal1.an00[2] = (unsigned short)nArg3;
        nLocal2 = 3;
    }
    else if ((int)nArg3 <= 255)
    {
        tLocal1.an00[0] = (unsigned short)(nArg3 + 1 << 6);
        nLocal2 = 1;
    }
    else
    {
        tLocal1.an00[0] = (unsigned short)(((int)nArg3 >> 10 & 0x7FC0) + 0x4040);
        tLocal1.an00[1] = (unsigned short)nArg3;
        nLocal2 = 2;
    }
    tLocal1.an00[0] |= (unsigned short)nArg4;
    sub_00000001434A70D0(pArg1, &tLocal1, nLocal2);
}
