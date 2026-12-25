// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452332B0;
struct Object_1452332B0_1;
struct Object_1452332B0_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x3F8];
    unsigned short n420;                    // 0x420
};
struct Object_1452332B0
{
    void* _unk0x00[2];
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001452332B0
void sub_00000001452332B0(Object_1452332B0_1* pArg1, unsigned short nArg2)
{
    Object_1452332B0 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p20, (void*)"NetworkV1Impl::StartTCPForwarding");
    pArg1->n420 = nArg2;
    sub_0000000143CBFE50(&tLocal1);
}
