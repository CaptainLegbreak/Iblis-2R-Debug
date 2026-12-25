// The code of 0x00000001452B3C50 with other addresses and constants; the names are placeholders.
struct Object_143CBFE50;
struct Object_145271AD0;
struct Object_145271AD0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x58];
    unsigned char n70;                      // 0x70
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_000000014527A060(void*, void*);   // 0x000000014527A060

// 0x0000000145271AD0
void sub_0000000145271AD0(Object_145271AD0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p10, (void*)"LocalProtocolV1Impl::SetEventCallback");
    void* pLocal2 = &pArg1->n70;
    sub_000000014527A060(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
