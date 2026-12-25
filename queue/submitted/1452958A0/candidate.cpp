// The code of 0x00000001452B3C50 with other addresses and constants; the names are placeholders.
struct Object_143CBFE50;
struct Object_1452958A0;
struct Object_1452958A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    unsigned char n20;                      // 0x20
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_00000001452A2FE0(void*, void*);   // 0x00000001452A2FE0

// 0x00000001452958A0
void sub_00000001452958A0(Object_1452958A0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"AppAgentV1Impl::SetEventCallback");
    void* pLocal2 = &pArg1->n20;
    sub_00000001452A2FE0(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
