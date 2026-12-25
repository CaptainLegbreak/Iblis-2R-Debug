// The code of 0x00000001452B3C50 with other addresses and constants; the names are placeholders.
struct Object_143CBFE50;
struct Object_14521D3B0;
struct Object_14521D3B0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x260];
    unsigned char n288;                      // 0x288
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_000000014522B010(void*, void*);   // 0x000000014522B010

// 0x000000014521D3B0
void sub_000000014521D3B0(Object_14521D3B0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"LocalWebsocketServerV1::SetEventCallback");
    void* pLocal2 = &pArg1->n288;
    sub_000000014522B010(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
