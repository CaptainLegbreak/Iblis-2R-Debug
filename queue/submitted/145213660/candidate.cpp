// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14520A4F0;
struct Object_14520B030;
struct Object_14521C3A0;
struct Object_1454FCE60;
struct Object_145213660;
struct Object_145213660_1;
struct Object_145213660_2;
struct Object_145213660_3;
struct Object_145213660_4;
struct Object_145213660_5;
struct Object_145213660_6;
struct Object_145213660_7;
struct Object_145213660_8;
struct Object_145213660_9;
struct Object_145213660_10;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_14520C890
{
    Value_14520C890(void*);   // 0x000000014520C890
    ~Value_14520C890();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145213660
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x57];
    Object_145213660_3* pA0;            // 0xA0
    char _unk0xA8[0x118];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0xF];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0xB7];
    unsigned char n288;                 // 0x288
    char _unk0x289[0xDF];
    unsigned char n368;                 // 0x368
};
struct Object_145213660_1
{
    Object_145213660* p00;              // 0x00
};
struct Object_145213660_2
{
    void* p00;                          // 0x00
};
struct Object_145213660_3
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
};
struct Object_145213660_4
{
    void* _unk0x00[5];
};
struct Object_145213660_5
{
    void* _unk0x00[13];
};
struct Object_145213660_6
{
    void* _unk0x00[20];
};
struct Object_145213660_7
{
    long long _unk0x00[5];
};
struct Object_145213660_8
{
    void* _unk0x00[2];
};
struct Object_145213660_9
{
    void* p00;                          // 0x00
};
struct Object_145213660_10
{
    void* _unk0x00[5];
};
struct Interface_145213660
{
    virtual void vf0();
    virtual void vf1(const Value_1403353E0&, const Value_14520C890&);
};
struct Interface_145213660_1
{
    virtual void vf0();
    virtual void vf1();
};
struct Interface_145213660_2
{
    virtual void* vf0();
    virtual void* vf1();
    virtual void* vf2();
    virtual void* vf3();
    virtual int vf4();
    virtual void vf5();
    virtual void* vf6();
    virtual void* vf7();
    virtual void* vf8();
    virtual void* vf9();
    virtual Value_1403353E0 vf10();
};
struct Interface_145213660_3
{
    virtual void vf0();
    virtual int vf1();
    virtual void* vf2();
    virtual void vf3();
    virtual void* vf4();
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
extern char g_000000014B89BEF8[];   // 0x000000014B89BEF8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(const Value_1403353E0&);   // 0x00000001403975D0
// iblis: differs the string is handed over by value's reference, so that it lives in the caller's expression
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_000000014520A340(Object_14520A4F0*, int, int);   // 0x000000014520A340
int sub_000000014520B030(Object_14520B030*, unsigned char);   // 0x000000014520B030
void sub_000000014520CC80(void*, void*, void*);   // 0x000000014520CC80
void sub_000000014520F410(void*, void*, void*);   // 0x000000014520F410
void* sub_00000001452102A0(void*, void*);   // 0x00000001452102A0
void* sub_0000000145210380(void*, void*);   // 0x0000000145210380
void sub_0000000145212830(void*, void*);   // 0x0000000145212830
int sub_0000000145212EA0(void*);   // 0x0000000145212EA0
void sub_000000014521C130(void*, void*);   // 0x000000014521C130
void sub_000000014521C1E0(void*, int);   // 0x000000014521C1E0
void sub_000000014521C220(void*, int);   // 0x000000014521C220
void sub_000000014521C2E0(void*, void*);   // 0x000000014521C2E0
void* sub_000000014521C3A0(Object_14521C3A0*, void*);   // 0x000000014521C3A0
void sub_000000014521C460(void*, int);   // 0x000000014521C460
void sub_000000014521CA60(void*, int);   // 0x000000014521CA60
void sub_000000014521CAA0(void*, void*);   // 0x000000014521CAA0
void sub_000000014521CBD0(void*, const Value_1403353E0&);   // 0x000000014521CBD0
// iblis: differs the string itself
void sub_000000014521CC90(void*, int);   // 0x000000014521CC90
void sub_000000014521CCD0(void*, int);   // 0x000000014521CCD0
void sub_000000014521CD10(void*, void*);   // 0x000000014521CD10
void sub_000000014521CDC0(void*, unsigned char);   // 0x000000014521CDC0
void sub_000000014521CE00(void*, void*);   // 0x000000014521CE00
void* sub_000000014521CEF0(void*);   // 0x000000014521CEF0
void sub_00000001453E3C20(void*);   // 0x00000001453E3C20
void sub_00000001453E3C70(void*);   // 0x00000001453E3C70
void sub_00000001453E3F50(void*, void*);   // 0x00000001453E3F50
struct Function_14520C660
{
    Function_14520C660(void* pCallback);   // 0x000000014520C660
    ~Function_14520C660();   // 0x00000001452122B0
    void* _unk0x00;
    char _unk0x08[32];
};
void sub_00000001454FCE60(Object_1454FCE60*, void*, const Function_14520C660&);   // 0x00000001454FCE60
// iblis: differs the callback is converted for the call

// 0x0000000145213660
void sub_0000000145213660(Object_145213660_1* pArg1, int nArg2)
{
    if (nArg2 != 1)
    {
        if (pArg1->p00->n368)
        {
            void* pLocal1 = pArg1->p00;
            sub_000000014520A340((Object_14520A4F0*)pLocal1, 5, 18);
        }
        else
        {
            void* pLocal3;
            unsigned char nLocal2;
            ((Interface_145213660*)pArg1->p00->p30)->vf1({ (void const*)"[INTERNAL] Auth::Error", (unsigned long long)Allocator_143E5C680(&nLocal2) }, { ((Object_145213660_2*)sub_0000000145210380(&pLocal3, pArg1->p00))->p00 });
        }
        return;
    }
    pArg1->p00->n368 = 1;
    ((Interface_145213660_1*)(&pArg1->p00->n48))->vf1();
    unsigned char nLocal5 = !sub_00000001403975D0(((Interface_145213660_2*)(&pArg1->p00->pA0))->vf10()) ? true : false;
    Object_145213660_5 tLocal7;
    sub_00000001453E3C20(&tLocal7);
    sub_000000014521CE00(&tLocal7, ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf7());
    sub_000000014521C460(&tLocal7, ((Interface_145213660_3*)pArg1->p00->p40)->vf1());
    sub_000000014521C1E0(&tLocal7, sub_000000014520B030((Object_14520B030*)pArg1->p00->p40, nLocal5));
    sub_000000014521CA60(&tLocal7, ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf4());
    Object_145213660_6 tLocal8;
    ((classic::protocol::v1::d2r_connection::AuthSessionRequest*)(&tLocal8))->classic::protocol::v1::d2r_connection::AuthSessionRequest::AuthSessionRequest();
    sub_000000014521C130(&tLocal8, ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf6());
    void* pLocal9 = ((classic::protocol::v1::d2r_connection::AuthSessionRequest*)(&tLocal8))->mutable_field2();
    sub_00000001453E3F50(pLocal9, &tLocal7);
    sub_000000014521CCD0(&tLocal8, sub_0000000145212EA0(g_000000014B89BEF8));
    sub_000000014521CD10(&tLocal8, ((Interface_145213660_3*)pArg1->p00->p40)->vf2());
    sub_000000014521CDC0(&tLocal8, 1);
    sub_000000014521CAA0(&tLocal8, ((Interface_145213660_3*)pArg1->p00->p40)->vf4());
    sub_000000014521C220(&tLocal8, 0x30100);
    sub_000000014521CC90(&tLocal8, sub_000000014520B030((Object_14520B030*)pArg1->p00->p40, nLocal5));
    sub_000000014521C2E0(&tLocal8, ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf8());
    sub_000000014521C3A0((Object_14521C3A0*)(&tLocal8), ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf9());
    if (nLocal5)
    {
        sub_000000014521CBD0(&tLocal8, ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf10());
    }
    void* pLocal12 = sub_000000014521CEF0(&tLocal7);
    Erase(&pArg1->p00->n288, pLocal12);
    void* pLocal13 = ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf0();
    void* pLocal14 = ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf1();
    Object_145213660_8 tLocal15;
    sub_000000014520CC80(&tLocal15, &pLocal13, &pLocal14);
    sub_0000000145212830(&pArg1->p00->n1C0, &tLocal15);
    void* pLocal16 = &pArg1->p00->n1D0;
    void* pLocal17 = ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf3();
    void* pLocal18 = ((Interface_145213660_2*)(&pArg1->p00->pA0))->vf2();
    sub_000000014520F410(pLocal16, &pLocal18, &pLocal17);
    void* pLocal19 = &pArg1->p00->n08;
    void* pLocal20;
    sub_00000001454FCE60((Object_1454FCE60*)pLocal19, &tLocal8, ((Object_145213660_9*)sub_00000001452102A0(&pLocal20, pArg1->p00))->p00);
    ((classic::protocol::v1::d2r_connection::AuthSessionRequest*)(&tLocal8))->classic::protocol::v1::d2r_connection::AuthSessionRequest::~AuthSessionRequest();
    sub_00000001453E3C70(&tLocal7);
}
