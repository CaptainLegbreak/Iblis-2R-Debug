// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A41D80;
struct Object_145A41D80_1;
struct Object_145A41D80_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3(void*, int);
};
struct Object_145A41D80
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

void* sub_0000000145A466F0();   // 0x0000000145A466F0

// 0x0000000145A41D80
void* sub_0000000145A41D80(Object_145A41D80* pArg1, void* pArg2)
{
    pArg1->n08 = pArg1->n08 & 0xFFFFFF00 | 4;
    pArg1->n08 |= 256;
    pArg1->p10 = nullptr;
    Object_145A41D80_1* pLocal1 = *(Object_145A41D80_1**)sub_0000000145A466F0();
    pArg1->p00 = pLocal1->Slot3(pArg2, -1);
    return pArg1;
}
