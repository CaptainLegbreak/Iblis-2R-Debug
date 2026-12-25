// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14526E160;
struct Object_14526E160
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014526E570(void*);   // 0x000000014526E570
void sub_0000000145270380(void*, void*);   // 0x0000000145270380

// 0x000000014526E160
void sub_000000014526E160(Object_14526E160* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"DebugTlsSocketV1Impl::SetEventCallback");
    sub_000000014526E570(pArg1);
    void* pLocal2 = &pArg1->n18;
    sub_0000000145270380(pLocal2, pArg2);
    sub_0000000143CBFE50(&pLocal1);
}
