// The code of 0x00000001452B3C50 with other addresses and constants; the names are placeholders.
struct Object_143CBFE50;
struct Object_145231290;
struct Object_145231290
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x1E8];
    unsigned char n210;                      // 0x210
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145260780(void*, void*);   // 0x0000000145260780

// 0x0000000145231290
void sub_0000000145231290(Object_145231290* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"NetworkV1Impl::SetEventCallback");
    void* pLocal2 = &pArg1->n210;
    sub_0000000145260780(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
