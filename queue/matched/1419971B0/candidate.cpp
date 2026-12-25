// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419971B0;
struct Object_1419971B0_1;
struct Object_1419971B0_2;
struct Object_1419971B0_2
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};
struct Object_1419971B0_1
{
    void* _unk0x00[2];
};
struct Object_1419971B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void sub_0000000141997710(void*);   // 0x0000000141997710
void sub_00000001419980B0(void*, void*);   // 0x00000001419980B0

// 0x00000001419971B0
void sub_00000001419971B0(Object_1419971B0* pArg1, Object_1419971B0_2* pArg2)
{
    void* pLocal1 = &pArg1->n08;
    Object_1419971B0_1 tLocal2;
    sub_00000001419980B0(pLocal1, pArg2->Slot1(&tLocal2));
    sub_0000000141997710(&tLocal2);
}
