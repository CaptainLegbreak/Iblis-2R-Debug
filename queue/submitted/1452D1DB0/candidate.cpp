// The code of 0x00000001452B3C50 with other addresses and constants; the names are placeholders.
struct Object_143CBFE50;
struct Object_1452D1DB0;
struct Object_1452D1DB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x88];
    unsigned char n98;                      // 0x98
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_00000001452DF9A0(void*, void*);   // 0x00000001452DF9A0

// 0x00000001452D1DB0
void sub_00000001452D1DB0(Object_1452D1DB0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"PingClientImpl::SetEventCallback");
    void* pLocal2 = &pArg1->n98;
    sub_00000001452DF9A0(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
