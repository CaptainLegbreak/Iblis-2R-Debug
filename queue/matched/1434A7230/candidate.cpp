// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A7230;
struct Object_1434A7230_1;
struct Object_1434A7230_1
{
    unsigned short an00[1];                 // 0x00
    short _unk0x02;
    int _unk0x04;
};
struct Object_1434A7230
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

// 0x00000001434A7230
void sub_00000001434A7230(Object_1434A7230* pArg1, unsigned int nArg2, char cArg3)
{
    if ((int)nArg2 >= 0 && (int)nArg2 <= 0x3FFF)
    {
        pArg1->Slot14(nArg2 | cArg3 << 15);
        return;
    }
    Object_1434A7230_1 tLocal1;
    int nLocal2;
    if ((int)nArg2 < 0 || (int)nArg2 > 0x3FFEFFFF)
    {
        tLocal1.an00[0] = 0x7FFF;
        tLocal1.an00[1] = (unsigned short)(nArg2 >> 16);
        tLocal1.an00[2] = (unsigned short)nArg2;
        nLocal2 = 3;
    }
    else
    {
        tLocal1.an00[0] = (unsigned short)(((int)nArg2 >> 16) + 0x4000);
        tLocal1.an00[1] = (unsigned short)nArg2;
        nLocal2 = 2;
    }
    tLocal1.an00[0] = (unsigned short)(tLocal1.an00[0] | cArg3 << 15);
    sub_00000001434A70D0(pArg1, &tLocal1, nLocal2);
}
