// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_14556E2D0;
struct Object_145267650;
struct Object_145267650_1;
struct Object_145267650_2;
struct Object_145267650_3;
struct Object_145267650_4;
struct Object_145267650_5;
struct Object_145267650
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    void* p20;                          // 0x20
};
struct Object_145267650_1
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[3];
};
struct Object_145267650_2
{
    long long _unk0x00[10];
};
struct Object_145267650_3
{
    long long _unk0x00[3];
};
struct Object_145267650_4
{
    void* _unk0x00[3];
};
struct Object_145267650_5
{
    long long _unk0x00[5];
};

void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void sub_0000000143E010C0(void*);   // 0x0000000143E010C0
void sub_0000000145268250(void*, void*);   // 0x0000000145268250
void* sub_0000000145268FB0(void*, void*, void*, void*);   // 0x0000000145268FB0
void sub_000000014526B270(void*, void*);   // 0x000000014526B270
void sub_000000014526B320(void*, void*);   // 0x000000014526B320
void sub_000000014556BB30(void*);   // 0x000000014556BB30
void sub_000000014556BB80(void*);   // 0x000000014556BB80
void sub_000000014556E2D0(Object_14556E2D0*, void*, void*);   // 0x000000014556E2D0

namespace SettingsV1Impl {
// 0x0000000145267650
unsigned char SetServerSetting(Object_145267650* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145267650_1 tLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&tLocal1), (Object_143CBF810*)pArg1->p20, (void*)"SettingsV1Impl::SetServerSetting");
    if (!pArg3 || !pArg4)
    {
        unsigned char nLocal2 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
        return (unsigned char)nLocal2;
    }
    Object_145267650_2 tLocal3;
    sub_000000014556BB30(&tLocal3);
    sub_000000014526B270(&tLocal3, pArg3);
    sub_000000014526B320(&tLocal3, pArg4);
    tLocal1.p08 = &pArg1->n08;
    Object_145267650_4 tLocal4;
    *(Object_145267650_3*)(&tLocal1.n18) = *(Object_145267650_3*)sub_0000000145268FB0(&tLocal4, pArg1, &pArg2, &pArg3);
    Object_145267650_5 tLocal5;
    sub_0000000145268250(&tLocal5, &tLocal1.n18);
    sub_000000014556E2D0((Object_14556E2D0*)tLocal1.p08, &tLocal3, &tLocal5);
    sub_0000000143E010C0(&tLocal5);
    unsigned char nLocal6 = 1;
    sub_000000014556BB80(&tLocal3);
    sub_0000000143CBFE50((Object_143CBFE50**)(&tLocal1));
    return (unsigned char)nLocal6;
}
}
