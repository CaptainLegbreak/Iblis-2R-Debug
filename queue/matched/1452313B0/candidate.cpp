// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_1452313B0;
struct Object_1452313B0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
};
struct Interface_1452313B0
{
    virtual bool vf0();
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50

namespace NetworkV1Impl {
// 0x00000001452313B0
unsigned char IsUPNPSupported(Object_1452313B0* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p20, 0);
    unsigned char nLocal2 = (unsigned char)((Interface_1452313B0*)pArg1->p40)->vf0();
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return (unsigned char)nLocal2;
}
}
