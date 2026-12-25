// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_145231E90;
struct Object_145231E90
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x28];
    void* p50;                          // 0x50
};
struct Interface_145231E90
{
    virtual void vf0();
    virtual bool vf1();
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50

namespace NetworkV1Impl {
// 0x0000000145231E90
unsigned char IsWhiteListedInFirewall(Object_145231E90* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"NetworkV1Impl::IsWhiteListedInFirewall");
    unsigned char nLocal2 = (unsigned char)((Interface_145231E90*)pArg1->p50)->vf1();
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return (unsigned char)nLocal2;
}
}
