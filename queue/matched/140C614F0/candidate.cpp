// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C614F0;
struct Object_140C614F0_1;
struct Object_140C614F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*, void*, void*);
};
struct Object_140C614F0
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433DA220(void*, void*);   // 0x00000001433DA220
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0

// 0x0000000140C614F0
void* sub_0000000140C614F0(Object_140C614F0_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140C614F0 tLocal1;
    sub_0000000140C5D660(&tLocal1);
    pArg1->Slot2(pArg3, &tLocal1, pArg4);
    sub_00000001433DA220(pArg2, &tLocal1);
    sub_00000001433DA3A0(&tLocal1);
    return pArg2;
}
