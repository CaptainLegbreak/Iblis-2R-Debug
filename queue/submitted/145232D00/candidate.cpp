// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_145232D00;
struct Object_145232D00_1;
struct Object_145232D00
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x3B8];
    unsigned char n3E0;                 // 0x3E0
};
struct Object_145232D00_1
{
    void* _unk0x00[2];
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50

namespace NetworkV1Impl {
// 0x0000000145232D00
void StartTrace(Object_145232D00* pArg1)
{
    Object_145232D00_1 tLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&tLocal1), (Object_143CBF810*)pArg1->p20, (void*)"NetworkV1Impl::StartTrace");
    pArg1->n3E0 = 1;
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
}
