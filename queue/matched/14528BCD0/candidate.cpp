// The code of 0x00000001452B3C50 with other addresses and constants; the names are placeholders.
struct Object_143CBFE50;
struct Object_14528BCD0;
struct Object_14528BCD0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    char _unk0x48[0x10];
    unsigned char n58;                      // 0x58
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145291EE0(void*, void*);   // 0x0000000145291EE0

// 0x000000014528BCD0
void sub_000000014528BCD0(Object_14528BCD0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p40, (void*)"LocalChatV1Impl::SetEventCallback");
    void* pLocal2 = &pArg1->n58;
    sub_0000000145291EE0(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
