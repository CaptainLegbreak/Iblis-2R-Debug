// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_145233230;
struct Object_145233230_1;
struct Object_145233230
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x1E8];
    Object_145233230_1* p210;           // 0x210
    char _unk0x218[0x1D0];
    unsigned char n3E8;                 // 0x3E8
};
struct Object_145233230_1
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145266030(void*);   // 0x0000000145266030

namespace NetworkV1Impl {
// 0x0000000145233230
void StopTCPServer(Object_145233230* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"NetworkV1Impl::StopTCPServer");
    sub_0000000145266030(&pArg1->n3E8);
    ((void (*)(void*))pArg1->p210->p50)(&pArg1->p210);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
