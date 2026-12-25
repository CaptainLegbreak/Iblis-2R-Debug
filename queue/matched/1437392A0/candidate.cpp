// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143739B00;
struct Object_143739B00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual int Slot6();
    char _unk0x08[0x1];
    unsigned char n09;                      // 0x09
    char _unk0x0A[0x7];
    unsigned char n11;                      // 0x11
};

void sub_000000014372FBB0(bool);   // 0x000000014372FBB0
int sub_0000000143739B00(Object_143739B00*);   // 0x0000000143739B00

// 0x00000001437392A0
void sub_00000001437392A0(Object_143739B00* pArg1)
{
    sub_000000014372FBB0(!pArg1->n09 ? true : false);
    pArg1->n11 = 0;
    int nLocal1 = pArg1->Slot6();
    sub_000000014372FBB0(nLocal1 == 0 ? true : false);
    int nLocal2 = sub_0000000143739B00(pArg1);
    sub_000000014372FBB0(nLocal2 == 0 ? true : false);
    pArg1->n09 = 1;
}
