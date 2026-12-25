// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_145209470;
struct Object_145209470
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x58];
    unsigned char n80;                  // 0x80
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145219DA0(void*, void*);   // 0x0000000145219DA0

namespace D2rServicesConnectionImplV1 {
// 0x0000000145209470
void DelListener(Object_145209470* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, (void*)"D2rServicesConnectionImplV1::DelListener");
    void* pLocal2 = &pArg1->n80;
    sub_0000000145219DA0(pLocal2, &pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
