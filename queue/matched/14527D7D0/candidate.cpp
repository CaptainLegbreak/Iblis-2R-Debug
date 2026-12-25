// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14527D7D0;
struct Object_14527D7D0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x58];
    unsigned char n70;                  // 0x70
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_000000014528B810(void*);   // 0x000000014528B810

namespace LocalPlayersV1Impl {
// 0x000000014527D7D0
int GetLocalPlayerCount(Object_14527D7D0* pArg1)
{
    void* pLocal2;
    sub_0000000143CBF810(&pLocal2, pArg1->p10, (void*)"LocalPlayersV1Impl::GetLocalPlayerCount");
    unsigned short nLocal1 = (unsigned short)(long long)sub_000000014528B810(&pArg1->n70);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal2));
    return nLocal1;
}
}
