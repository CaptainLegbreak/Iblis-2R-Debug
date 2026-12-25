// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AE2F30;
struct Object_142AE2F30_1;
struct Object_142AE2F30_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142AE2F30
{
    virtual void Slot0();
    virtual void Slot1(int);
};

void sub_0000000142ACBF40(void*);   // 0x0000000142ACBF40

// 0x0000000142AE2F30
void sub_0000000142AE2F30(Object_142AE2F30_1* pArg1)
{
    Object_142AE2F30* pLocal1 = (Object_142AE2F30*)(&pArg1->n10);
    pLocal1->Slot1(0);
    if (0)
        sub_0000000142ACBF40(&pLocal1);
}
