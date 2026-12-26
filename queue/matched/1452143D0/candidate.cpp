// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14520A4F0;
struct Object_14520B030;
struct Object_1454FCE60;
struct Object_1452143D0;
struct Object_1452143D0_1;
struct Object_1452143D0_2;
struct Object_1452143D0_3;
struct Object_1452143D0_4;
struct Object_1452143D0_5;
struct Object_1452143D0_6;
struct Object_1452143D0_7;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_14520C9A0
{
    Value_14520C9A0(void*);   // 0x000000014520C9A0
    ~Value_14520C9A0();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_1452143D0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x57];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x11F];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0xF];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0xB7];
    unsigned char n288;                 // 0x288
    char _unk0x289[0xDF];
    unsigned char n368;                 // 0x368
};
struct Object_1452143D0_1
{
    Object_1452143D0* p00;              // 0x00
    void* p08;                          // 0x08
};
struct Object_1452143D0_2
{
    void* p00;                          // 0x00
};
struct Object_1452143D0_3
{
    long long _unk0x00[14];
};
struct Object_1452143D0_4
{
    long long _unk0x00[20];
};
struct Object_1452143D0_5
{
    long long _unk0x00[2];
};
struct Object_1452143D0_6
{
    void* p00;                          // 0x00
};
struct Object_1452143D0_7
{
    long long _unk0x00[6];
};
struct Interface_1452143D0
{
    virtual void vf0();
    virtual void vf1(const Value_1403353E0&, const Value_14520C9A0&);
};
struct Interface_1452143D0_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_1452143D0_2
{
    virtual void vf0();
    virtual int vf1();
    virtual void* vf2();
    virtual void vf3();
    virtual void* vf4();
};
struct Interface_1452143D0_3
{
    virtual void* vf0();
    virtual void* vf1();
    virtual void* vf2();
    virtual void* vf3();
};

namespace classic {
namespace protocol {
namespace v1 {
namespace d2r_connection {
struct AuthSessionRequest
{
    AuthSessionRequest();   // 0x00000001453E4DD0
    void* mutable_field2();   // 0x000000014521AD60
    // iblis: differs structs passed by value are written the way the compiler passes them
    ~AuthSessionRequest();   // 0x00000001453E4E30
    void* _unk0x00[1];
};
}
}
}
}
extern void* g_00000001493A8CE8;   // 0x00000001493A8CE8
extern char g_000000014B89BEF8[];   // 0x000000014B89BEF8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_000000014520A340(Object_14520A4F0*, int, int);   // 0x000000014520A340
int sub_000000014520B030(Object_14520B030*, unsigned char);   // 0x000000014520B030
void sub_000000014520C320(void*, void*);   // 0x000000014520C320
void sub_000000014520CC80(void*, void*, void*);   // 0x000000014520CC80
void sub_000000014520F410(void*, void*, void*);   // 0x000000014520F410
void* sub_0000000145210200(void*, void*);   // 0x0000000145210200
void* sub_0000000145210590(void*, void*);   // 0x0000000145210590
void sub_00000001452122B0(void*);   // 0x00000001452122B0
void sub_0000000145212830(void*, void*);   // 0x0000000145212830
int sub_0000000145212EA0(void*);   // 0x0000000145212EA0
void* sub_000000014521ACD0(void*);   // 0x000000014521ACD0
void sub_000000014521C070(void*, void*);   // 0x000000014521C070
void sub_000000014521C0B0(void*, void*);   // 0x000000014521C0B0
void sub_000000014521C130(void*, void*);   // 0x000000014521C130
void sub_000000014521C1E0(void*, int);   // 0x000000014521C1E0
void sub_000000014521C220(void*, int);   // 0x000000014521C220
void sub_000000014521C260(void*, void*);   // 0x000000014521C260
void sub_000000014521C2A0(void*, void*);   // 0x000000014521C2A0
void sub_000000014521C460(void*, int);   // 0x000000014521C460
void sub_000000014521CA60(void*, int);   // 0x000000014521CA60
void sub_000000014521CAA0(void*, void*);   // 0x000000014521CAA0
void sub_000000014521CC90(void*, int);   // 0x000000014521CC90
void sub_000000014521CCD0(void*, int);   // 0x000000014521CCD0
void sub_000000014521CD10(void*, void*);   // 0x000000014521CD10
void sub_000000014521CE00(void*, void*);   // 0x000000014521CE00
void* sub_000000014521CEF0(void*);   // 0x000000014521CEF0
void sub_00000001453E3C20(void*);   // 0x00000001453E3C20
void sub_00000001453E3C70(void*);   // 0x00000001453E3C70
void sub_00000001453E3F50(void*, void*);   // 0x00000001453E3F50
void sub_00000001454FCE60(Object_1454FCE60*, void*, void*);   // 0x00000001454FCE60

// 0x00000001452143D0
void sub_00000001452143D0(Object_1452143D0_1* pArg1, int nArg2)
{
    if (nArg2 != 1)
    {
        if (pArg1->p00->n368)
        {
            void* pLocal1 = pArg1->p00;
            sub_000000014520A340((Object_14520A4F0*)pLocal1, 5, 18);
            return;
        }
        int nLocal2;
        void* pLocal3;
        ((Interface_1452143D0*)pArg1->p00->p30)->vf1({ (void const*)"[INTERNAL] Auth::Error", (unsigned long long)Allocator_143E5C680(&nLocal2) }, { ((Object_1452143D0_2*)sub_0000000145210590(&pLocal3, pArg1->p00))->p00 });
        return;
    }
    pArg1->p00->n368 = 1;
    ((Interface_1452143D0_1*)(&pArg1->p00->n48))->vf1();
    int nLocal4 = 0x424F545A;
    Object_1452143D0_3 tLocal5;
    sub_00000001453E3C20(&tLocal5);
    sub_000000014521CE00(&tLocal5, g_00000001493A8CE8);
    sub_000000014521C460(&tLocal5, ((Interface_1452143D0_2*)pArg1->p00->p40)->vf1());
    sub_000000014521C1E0(&tLocal5, sub_000000014520B030((Object_14520B030*)pArg1->p00->p40, 0));
    void* pLocal6 = sub_000000014521ACD0(&tLocal5);
    void* pLocal7 = pArg1->p08;
    sub_000000014521C070(pLocal6, pLocal7);
    void* pLocal8 = sub_000000014521ACD0(&tLocal5);
    void* pLocal9 = pArg1->p08;
    sub_000000014521C0B0(pLocal8, pLocal9);
    void* pLocal10 = sub_000000014521ACD0(&tLocal5);
    void* pLocal11 = pArg1->p08;
    sub_000000014521C260(pLocal10, pLocal11);
    void* pLocal12 = sub_000000014521ACD0(&tLocal5);
    void* pLocal13 = pArg1->p08;
    sub_000000014521C2A0(pLocal12, pLocal13);
    sub_000000014521CA60(&tLocal5, 0x424F545A);
    Object_1452143D0_4 tLocal14;
    ((classic::protocol::v1::d2r_connection::AuthSessionRequest*)(&tLocal14))->classic::protocol::v1::d2r_connection::AuthSessionRequest::AuthSessionRequest();
    sub_000000014521C130(&tLocal14, g_00000001493A8CE8);
    void* pLocal15 = ((classic::protocol::v1::d2r_connection::AuthSessionRequest*)(&tLocal14))->mutable_field2();
    sub_00000001453E3F50(pLocal15, &tLocal5);
    sub_000000014521CCD0(&tLocal14, sub_0000000145212EA0(g_000000014B89BEF8));
    sub_000000014521CD10(&tLocal14, ((Interface_1452143D0_2*)pArg1->p00->p40)->vf2());
    sub_000000014521CAA0(&tLocal14, ((Interface_1452143D0_2*)pArg1->p00->p40)->vf4());
    sub_000000014521C220(&tLocal14, 0x30100);
    sub_000000014521CC90(&tLocal14, sub_000000014520B030((Object_14520B030*)pArg1->p00->p40, 0));
    void* pLocal16 = sub_000000014521CEF0(&tLocal5);
    Erase(&pArg1->p00->n288, pLocal16);
    void* pLocal17 = ((Interface_1452143D0_3*)(&pArg1->p00->nA0))->vf0();
    void* pLocal18 = ((Interface_1452143D0_3*)(&pArg1->p00->nA0))->vf1();
    Object_1452143D0_5 tLocal19;
    sub_000000014520CC80(&tLocal19, &pLocal17, &pLocal18);
    sub_0000000145212830(&pArg1->p00->n1C0, &tLocal19);
    void* pLocal20 = &pArg1->p00->n1D0;
    void* pLocal21 = ((Interface_1452143D0_3*)(&pArg1->p00->nA0))->vf3();
    void* pLocal22 = ((Interface_1452143D0_3*)(&pArg1->p00->nA0))->vf2();
    sub_000000014520F410(pLocal20, &pLocal22, &pLocal21);
    void* pLocal23 = &pArg1->p00->n08;
    void* pLocal24;
    Object_1452143D0_7 tLocal25;
    sub_000000014520C320(&tLocal25, ((Object_1452143D0_6*)sub_0000000145210200(&pLocal24, pArg1->p00))->p00);
    sub_00000001454FCE60((Object_1454FCE60*)pLocal23, &tLocal14, &tLocal25);
    sub_00000001452122B0(&tLocal25);
    ((classic::protocol::v1::d2r_connection::AuthSessionRequest*)(&tLocal14))->classic::protocol::v1::d2r_connection::AuthSessionRequest::~AuthSessionRequest();
    sub_00000001453E3C70(&tLocal5);
}
