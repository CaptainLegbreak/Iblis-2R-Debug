// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14528BCD0;
struct Object_14528BCD0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x10];
    unsigned char n58;                      // 0x58
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000145291EE0(void*, void*);   // 0x0000000145291EE0

// 0x000000014528BCD0
void sub_000000014528BCD0(Object_14528BCD0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p40, (void*)"LocalChatV1Impl::SetEventCallback");
    void* pLocal2 = &pArg1->n58;
    sub_0000000145291EE0(pLocal2, pArg2);
    sub_0000000143CBFE50(&pLocal1);
}
