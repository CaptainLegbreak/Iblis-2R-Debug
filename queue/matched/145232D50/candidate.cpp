// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_145232D50;
struct Object_145232D50_1;
struct Object_145232D50
{
    void* _unk0x00[2];
};
struct Object_145232D50_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x3A0];
    unsigned char n3C8;                 // 0x3C8
    char _unk0x3C9[0x17];
    unsigned char n3E0;                 // 0x3E0
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145262CB0(void*);   // 0x0000000145262CB0

namespace NetworkV1Impl {
// 0x0000000145232D50
void CancelTrace(Object_145232D50_1* pArg1)
{
    Object_145232D50 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p20, (void*)"NetworkV1Impl::CancelTrace");
    pArg1->n3E0 = 0;
    sub_0000000145262CB0(&pArg1->n3C8);
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
}
