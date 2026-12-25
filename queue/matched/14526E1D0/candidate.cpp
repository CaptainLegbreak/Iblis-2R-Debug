// The code of 0x000000014527D3E0 with other addresses and constants; the names are placeholders.
struct Object_143CBFE50;
struct Object_14526E1D0;
struct Object_14526E1D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                      // 0x18
};

void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_000000014526FD30(void*, void*);   // 0x000000014526FD30

namespace LocalPlayersV1Impl {
// 0x000000014526E1D0
void sub_000000014526E1D0(Object_14526E1D0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p08, (void*)"DebugTlsSocketV1Impl::AddEventCallback");
    void* pLocal2 = &pArg1->n18;
    sub_000000014526FD30(pLocal2, pArg2);
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
}
}
