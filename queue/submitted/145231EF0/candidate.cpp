// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_145231EF0;
struct Object_145231EF0_1;
struct Object_145231EF0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x28];
    void* p50;                          // 0x50
};
struct Object_145231EF0_1
{
    void* _unk0x00[2];
};
struct Interface_145231EF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50

namespace NetworkV1Impl {
// 0x0000000145231EF0
void WhiteListInFirewall(Object_145231EF0* pArg1)
{
    Object_145231EF0_1 tLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&tLocal1), (Object_143CBF810*)pArg1->p20, (void*)"NetworkV1Impl::WhiteListInFirewall");
    ((Interface_145231EF0*)pArg1->p50)->vf2();
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
}
