// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432CFC90;
struct Object_1432CFC90_2;
struct Object_1433BFDD0;
struct Object_1433BFDD0_1;
struct Object_1433BFDD0_2;
struct Object_1433BFDD0_3;
struct Object_1433BFDD0_4;
struct Object_1433BFDD0_5;
struct Object_1433BFDD0_5
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1433BFDD0_4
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
    virtual void Slot14(int, int, void*);
};
struct Object_1433BFDD0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(int, int, void*);
};
struct Object_1433BFDD0_2
{
    Object_1432CFC90_2* p00;                // 0x00
    char _unk0x08[0x8];
    Object_1433BFDD0_4* p10;                // 0x10
    char _unk0x18[0x10];
    Object_1433BFDD0_3* p28;                // 0x28
};
struct Object_1433BFDD0_1
{
    char _unk0x00[0x20];
};
struct Object_1433BFDD0
{
    char _unk0x00[0x20];
};

void* sub_00000001432CFC90(void*, Object_1432CFC90*, Object_1432CFC90_2*, void*, void*, unsigned char);   // 0x00000001432CFC90

// 0x00000001433BFDD0
void* sub_00000001433BFDD0(Object_1433BFDD0_5* pArg1, Object_1432CFC90* pArg2, Object_1433BFDD0_2* pArg3, unsigned char nArg4)
{
    Object_1433BFDD0 tLocal1 = {};
    Object_1433BFDD0_1 tLocal2 = {};
    if (pArg3->p28)
    {
        pArg3->p28->Slot3(0, 0, &tLocal1);
        pArg3->p28->Slot3(0, 1, &tLocal2);
    }
    else if (pArg3->p10)
    {
        pArg3->p10->Slot14(0, 0, &tLocal1);
        pArg3->p10->Slot14(0, 1, &tLocal2);
    }
    sub_00000001432CFC90(pArg1->p20, pArg2, pArg3->p00, &tLocal1, &tLocal2, nArg4);
    return pArg2;
}
