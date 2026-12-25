// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14526E460;
struct Object_14526E460_1;
struct Object_14526E460_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_14526E460
{
    void* _unk0x00[2];
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014526E570(void*);   // 0x000000014526E570
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014526E460
void sub_000000014526E460(Object_14526E460_1* pArg1)
{
    Object_14526E460 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p08, (void*)"DebugTlsSocketV1Impl::Disconnect");
    sub_000000014526E570(pArg1);
    sub_0000000143CBFE50(&tLocal1);
}
