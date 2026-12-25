// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14527D890;
struct Object_14527D890
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x58];
    unsigned char n70;                  // 0x70
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_00000001452824B0(void*, void*);   // 0x00000001452824B0

namespace LocalPlayersV1Impl {
// 0x000000014527D890
void* GetLocalPlayerById(Object_14527D890* pArg1, void* pArg2)
{
    void* pLocal2;
    sub_0000000143CBF810(&pLocal2, pArg1->p10, (void*)"LocalPlayersV1Impl::GetLocalPlayerById");
    void* pLocal3 = &pArg1->n70;
    void* pLocal1 = sub_00000001452824B0(pLocal3, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal2));
    return pLocal1;
}
}
