// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143CBF810;
struct Object_143CBFE50;
struct Object_14520A530;
struct Object_14520A530_1;
struct Object_14520A530_2;
struct Object_14520A530_3;
struct Object_14520A530_4;
struct Object_14520A530_5;
struct Object_14520A530_6;
struct Object_14520A530
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    char _unk0x48[0x328];
    void* p370;                         // 0x370
};
struct Object_14520A530_1
{
    long long _unk0x00[24];
};
struct Object_14520A530_2
{
    long long _unk0x00[6];
};
struct Object_14520A530_3
{
    void* p00;                          // 0x00
};
struct Object_14520A530_4
{
    void* p00;                          // 0x00
};
struct Object_14520A530_5
{
    void* _unk0x00[5];
};
struct Object_14520A530_6
{
    long long _unk0x00[10];
};
struct Interface_14520A530
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};
struct Interface_14520A530_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(int, void*);
};
struct Interface_14520A530_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

namespace classic {
namespace protocol {
namespace v1 {
namespace d2r_connection {
struct AuthSessionResponse
{
    AuthSessionResponse();   // 0x00000001453E85C0
    ~AuthSessionResponse();   // 0x00000001453E8650
    void* _unk0x00[1];
};
}
}
}
}
extern char g_000000014B89BEF8[];   // 0x000000014B89BEF8
void* sub_0000000140335380(void*);   // 0x0000000140335380
void sub_00000001415D6520(void*);   // 0x00000001415D6520
void* sub_0000000143CBF810(Object_143CBF810**, Object_143CBF810*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
void* sub_0000000143DD0940(void*, void*);   // 0x0000000143DD0940
void* sub_0000000143DD0990(void*, void*);   // 0x0000000143DD0990
void Trap();   // 0x00000001450398C0
void* sub_0000000145039B60();   // 0x0000000145039B60
void* sub_000000014520CA00(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014520CA00
void* sub_0000000145211AD0(void*, void*);   // 0x0000000145211AD0
float sub_0000000145212590(void*);   // 0x0000000145212590
int sub_0000000145216CC0(void*);   // 0x0000000145216CC0
int sub_0000000145218900(void*);   // 0x0000000145218900
void* sub_000000014521A5B0(void*);   // 0x000000014521A5B0
void* sub_000000014521AA10(void*);   // 0x000000014521AA10
void* sub_000000014521ADF0(void*);   // 0x000000014521ADF0
void sub_000000014521C0F0(void*, int);   // 0x000000014521C0F0
void sub_000000014521CB50(void*, void*);   // 0x000000014521CB50
void sub_0000000145868CB0(void*);   // 0x0000000145868CB0
void sub_0000000145868D00(void*);   // 0x0000000145868D00

namespace D2rServicesConnectionImplV1 {
// 0x000000014520A530
bool LoadOfflineCookie(Object_14520A530* pArg1)
{
    void* pLocal1;
    sub_0000000143CBF810((Object_143CBF810**)(&pLocal1), (Object_143CBF810*)pArg1->p20, (void*)"D2rServicesConnectionImplV1::LoadOfflineCookie");
    if (((Interface_14520A530*)pArg1)->vf4())
    {
        if (true)
        {
            Trap();
        }
        unsigned char nLocal2 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return *(bool*)&nLocal2;
    }
    Object_14520A530_1 tLocal3;
    ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal3))->classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse();
    Object_14520A530_2 tLocal5;
    unsigned char nLocal4 = (unsigned char)((Interface_14520A530_1*)pArg1->p40)->vf7(sub_0000000145216CC0(sub_0000000145211AD0(&tLocal5, g_000000014B89BEF8)), &tLocal3);
    sub_0000000145212590(&tLocal5);
    if (nLocal4 && sub_000000014521A5B0(&tLocal3) > (void*)(long long)(int)sub_0000000145039B60())
    {
        unsigned char nLocal7;
        void* pLocal6 = sub_0000000140335380(&nLocal7);
        void* pLocal8 = sub_000000014521AA10(&tLocal3);
        void* pLocal10;
        void* pLocal9 = ((Object_14520A530_3*)sub_0000000143DD0990(pLocal8, &pLocal10))->p00;
        void* pLocal11 = pLocal9;
        void* pLocal12 = sub_000000014521AA10(&tLocal3);
        void* pLocal14;
        void* pLocal13 = ((Object_14520A530_4*)sub_0000000143DD0940(pLocal12, &pLocal14))->p00;
        void* pLocal15 = pLocal13;
        unsigned char nLocal18;
        Object_14520A530_5 tLocal16;
        char nLocal17;
        sub_000000014520CA00(&tLocal16, pLocal15, pLocal11, (void*)8, &nLocal17, &nLocal18, pLocal6);
        Object_14520A530_6 tLocal19;
        sub_0000000145868CB0(&tLocal19);
        sub_000000014521C0F0(&tLocal19, sub_0000000145218900(&tLocal3));
        sub_000000014521CB50(&tLocal19, sub_000000014521ADF0(&tLocal3));
        ((Interface_14520A530_2*)pArg1->p370)->vf2(&tLocal19);
        unsigned char nLocal20 = 1;
        sub_0000000145868D00(&tLocal19);
        sub_00000001415D6520(&tLocal16);
        ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal3))->classic::protocol::v1::d2r_connection::AuthSessionResponse::~AuthSessionResponse();
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return *(bool*)&nLocal20;
    }
    unsigned char nLocal21 = 0;
    ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal3))->classic::protocol::v1::d2r_connection::AuthSessionResponse::~AuthSessionResponse();
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return *(bool*)&nLocal21;
}
}
