// The code of 0x0000000145209470 with other addresses and constants; the names are placeholders.
struct Object_143CBFE50;
struct Object_145027070;
struct Object_145027070
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145033800(void*, void*);   // 0x0000000145033800

namespace D2rServicesConnectionImplV1 {
// 0x0000000145027070
void sub_0000000145027070(Object_145027070* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"DebugQueryV1Impl::QueryResponseEnd");
    void* pLocal2 = &pArg1->n28;
    sub_0000000145033800(pLocal2, &pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
