// The code of 0x00000001452B3C50 with other addresses and constants; the names are placeholders.
struct Object_143CBFE50;
struct Object_1452ACC10;
struct Object_1452ACC10
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_00000001452B1680(void*, void*);   // 0x00000001452B1680

// 0x00000001452ACC10
void sub_00000001452ACC10(Object_1452ACC10* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p98, (void*)"D2GameProtocolV1Impl::SetEventCallback");
    void* pLocal2 = &pArg1->nA0;
    sub_00000001452B1680(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
