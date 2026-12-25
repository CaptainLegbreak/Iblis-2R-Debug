// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_14520A4F0;
struct Object_1452098C0;
struct Object_1452098C0_1;
struct Object_1452098C0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1452098C0_1
{
    void* _unk0x00[2];
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_000000014520A340(Object_14520A4F0*, int, int);   // 0x000000014520A340

namespace D2rServicesConnectionImplV1 {
// 0x00000001452098C0
void Logout(Object_1452098C0* pArg1)
{
    Object_1452098C0_1 tLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&tLocal1), (Object_143CBF810*)pArg1->p20, (void*)"D2rServicesConnectionImplV1::Logout");
    sub_000000014520A340((Object_14520A4F0*)pArg1, 0, 0);
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
}
}
