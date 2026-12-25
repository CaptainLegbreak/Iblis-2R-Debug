// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14528C300;
struct Object_14528C300_1;
struct Object_14528C300_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_14528C300
{
    void* _unk0x00[2];
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014528D1D0(void*);   // 0x000000014528D1D0

// 0x000000014528C300
void sub_000000014528C300(Object_14528C300_1* pArg1)
{
    Object_14528C300 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p40, (void*)"LocalChatV1Impl::Disconnect");
    sub_000000014528D1D0(pArg1);
    sub_0000000143CBFE50(&tLocal1);
}
