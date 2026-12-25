// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBF810;
struct Object_14528C410;
struct Object_14528C410
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0xE0];
    unsigned char n128;                     // 0x128
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143CBFE50(void*);   // 0x0000000143CBFE50
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145290670(void*, void*);   // 0x0000000145290670

// 0x000000014528C410
void* sub_000000014528C410(Object_14528C410* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p40, (void*)"LocalChatV1Impl::GetLocalChatToonById");
    void* pLocal2 = &pArg1->n128;
    void* pLocal3 = sub_0000000145290670(pLocal2, pArg2);
    sub_0000000143CBFE50(&pLocal1);
    return pLocal3;
}
