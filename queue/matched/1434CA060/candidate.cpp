// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CA060;
struct Object_1434CA060_1;
struct Object_1434CA060_2;
struct Object_1434CA060_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3(int);
};
struct Object_1434CA060_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3(int);
};
struct Object_1434CA060
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0xC];
    Object_1434CA060_2* p20;                // 0x20
    Object_1434CA060_1* p28;                // 0x28
};

// 0x00000001434CA060
int sub_00000001434CA060(Object_1434CA060* pArg1, int nArg2)
{
    if (pArg1->n0C == 0)
    {
        pArg1->n10 = nArg2;
        nArg2 = pArg1->p28->Slot3(nArg2);
        nArg2 = pArg1->p20->Slot3(nArg2 - 1);
        pArg1->n0C = nArg2;
    }
    return nArg2;
}
