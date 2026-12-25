// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14527D3E0;
struct Object_14527D3E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                  // 0x28
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000145284730(void*, void*);   // 0x0000000145284730

namespace LocalPlayersV1Impl {
// 0x000000014527D3E0
void SetEventCallback(Object_14527D3E0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p10, (void*)"LocalPlayersV1Impl::SetEventCallback");
    void* pLocal2 = &pArg1->n28;
    sub_0000000145284730(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
