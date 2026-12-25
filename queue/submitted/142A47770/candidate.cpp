// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A47770;
struct Object_142A47770
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*, void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

bool sub_0000000142A47910(void*);   // 0x0000000142A47910
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A47770
void sub_0000000142A47770(Object_142A47770* pArg1)
{
    if (!sub_0000000142A47910(pArg1))
        pArg1->Slot3(&pArg1->n08, &pArg1->n10);
}
