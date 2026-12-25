// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14527D780;
struct Object_14527D780_1;
struct Object_14527D780
{
    void* _unk0x00[2];
};
struct Object_14527D780_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_000000014527DDB0(void*);   // 0x000000014527DDB0

namespace LocalPlayersV1Impl {
// 0x000000014527D780
void Disconnect(Object_14527D780_1* pArg1)
{
    Object_14527D780 tLocal1;
    sub_0000000143CBF810(&tLocal1, pArg1->p10, (void*)"LocalPlayersV1Impl::Disconnect");
    sub_000000014527DDB0(pArg1);
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
}
