// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452313B0;
struct Object_1452313B0_1;
struct Object_1452313B0_1
{
    virtual bool Slot0();
};
struct Object_1452313B0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x18];
    Object_1452313B0_1* p40;                // 0x40
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452313B0
bool sub_00000001452313B0(Object_1452313B0* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, nullptr);
    bool bLocal2 = pArg1->p40->Slot0();
    sub_0000000143CBFE50(&pLocal1);
    return bLocal2;
}
