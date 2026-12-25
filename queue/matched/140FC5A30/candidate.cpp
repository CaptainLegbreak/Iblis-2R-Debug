// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC66B0;
struct Object_140FF2540_Arg2;
struct Object_140FF2540_Arg2
{
    char _unk0x00[0x10];
};
struct Object_140FC66B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    char _unk0x08[0x58];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x28F];
    unsigned char n2F0;                     // 0x2F0
};

bool sub_0000000140FC66B0(Object_140FC66B0*);   // 0x0000000140FC66B0
int sub_0000000140FF2540(void*, Object_140FF2540_Arg2);   // 0x0000000140FF2540

// 0x0000000140FC5A30
void sub_0000000140FC5A30(Object_140FC66B0* pArg1, void* pArg2)
{
    if (!sub_0000000140FC66B0(pArg1))
        return;
    if (pArg1->n2F0)
        return;
    void* pLocal1 = &pArg1->n60;
    if (sub_0000000140FF2540(pLocal1, *(Object_140FF2540_Arg2*)pArg2) == 1)
        pArg1->Slot2();
}
