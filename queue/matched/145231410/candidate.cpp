// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_145231410;
struct Object_145231410_1;
struct Object_145231410
{
    void* _unk0x00[2];
};
struct Object_145231410_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
};
struct Interface_145231410
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50

namespace NetworkV1Impl {
// 0x0000000145231410
void TryAndEnableUPNPHost(Object_145231410_1* pArg1)
{
    Object_145231410 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p20, (void*)"NetworkV1Impl::TryAndEnableUPNPHost");
    ((Interface_145231410*)pArg1->p40)->vf7();
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
}
