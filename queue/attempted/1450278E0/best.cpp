// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450278E0;
struct Object_1450278E0_1;
struct Object_1450278E0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    void* p18;                              // 0x18
};
struct Object_1450278E0
{
    void* _unk0x00[2];
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001450278E0
void sub_00000001450278E0(Object_1450278E0_1* pArg1, void* pArg2)
{
    Object_1450278E0 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p08, (void*)"DebugQueryV1Impl::SetEventCallback");
    pArg1->p18 = pArg2;
    sub_0000000143CBFE50(&tLocal1);
}
