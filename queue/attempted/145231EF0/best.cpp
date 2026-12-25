// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145231EF0;
struct Object_145231EF0_1;
struct Object_145231EF0_2;
struct Object_145231EF0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_145231EF0_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x28];
    Object_145231EF0_2* p50;                // 0x50
};
struct Object_145231EF0
{
    void* _unk0x00[2];
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145231EF0
void sub_0000000145231EF0(Object_145231EF0_1* pArg1)
{
    Object_145231EF0 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p20, (void*)"NetworkV1Impl::WhiteListInFirewall");
    pArg1->p50->Slot2();
    sub_0000000143CBFE50(&tLocal1);
}
