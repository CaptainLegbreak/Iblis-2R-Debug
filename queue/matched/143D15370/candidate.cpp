// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D15370;
struct Object_143D15370_1;
struct Object_143D15370_1
{
    char _unk0x00[0x18];
    Object_143D15370* p18;                  // 0x18
};
struct Object_143D15370
{
    virtual void* Slot0(int);
};

void sub_0000000143D151A0(void*);   // 0x0000000143D151A0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143D15420(void*);   // 0x0000000143D15420

// 0x0000000143D15370
void sub_0000000143D15370(Object_143D15370_1* pArg1, Object_143D15370* pArg2)
{
    Object_143D15370* pLocal1 = pArg1->p18;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    pArg1->p18 = pArg2;
    if (pArg2)
    {
        sub_0000000143D15420(pArg1);
        return;
    }
    sub_0000000143D151A0(pArg1);
}
