// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14520AB00;
struct Object_14520AB00_1;
struct Object_14520AB00_2;
struct Object_14520AB00_3;
struct Object_14520AB00_4;
struct Object_14520AB00_5;
struct Object_14520AB00_6;
struct Object_14520AB00_7;
struct Object_14520AB00_8;
struct Object_14520AB00_9;
struct Object_14520AB00_10;
struct Object_14520AB00_11;
struct Object_14520AB00
{
    long long _unk0x00[24];
};
struct Object_14520AB00_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    char _unk0x48[0x338];
    unsigned char n380;                 // 0x380
};
struct Object_14520AB00_2
{
    void* _unk0x00[6];
};
struct Object_14520AB00_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14520AB00_4
{
    void* p00;                          // 0x00
};
struct Object_14520AB00_5
{
    void* p00;                          // 0x00
};
struct Object_14520AB00_6
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[2];
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[2];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[2];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[3];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[3];
};
struct Object_14520AB00_7
{
    void* p00;                          // 0x00
};
struct Object_14520AB00_8
{
    long long _unk0x00[3];
};
struct Object_14520AB00_9
{
    void* _unk0x00[3];
};
struct Object_14520AB00_10
{
    void* _unk0x00[3];
};
struct Object_14520AB00_11
{
    void* p00;                          // 0x00
};
struct Interface_14520AB00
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
void* sub_00000001415D7000(void*, void*);   // 0x00000001415D7000
void* sub_0000000143CC4240(void*, void*);   // 0x0000000143CC4240
void* sub_0000000143DD0940(void*, void*);   // 0x0000000143DD0940
void* sub_0000000143DD0990(void*, void*);   // 0x0000000143DD0990
void* sub_0000000145039B60();   // 0x0000000145039B60
void* sub_000000014520CA00(void*, void*, void*, void*, void*, void*, void*);   // 0x000000014520CA00
void* sub_000000014520F290(void*, void*, void*);   // 0x000000014520F290
void* sub_00000001452105C0(void*, void*);   // 0x00000001452105C0
void* sub_00000001452113F0(void*);   // 0x00000001452113F0
void* sub_0000000145211AD0(void*, void*);   // 0x0000000145211AD0
float sub_0000000145212590(void*);   // 0x0000000145212590
struct Op_sub_0000000145212BE0
{
    void* operator[](void*);   // 0x0000000145212BE0
};
int sub_0000000145216CC0(void*);   // 0x0000000145216CC0
void* sub_000000014521A5B0(void*);   // 0x000000014521A5B0
void* sub_000000014521AA10(void*);   // 0x000000014521AA10

// 0x000000014520AB00
void sub_000000014520AB00(Object_14520AB00_1* pArg1, void* pArg2)
{
    Object_14520AB00 tLocal1;
    ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal1))->classic::protocol::v1::d2r_connection::AuthSessionResponse::AuthSessionResponse();
    Object_14520AB00_2 tLocal3;
    unsigned char nLocal2 = (unsigned char)((Interface_14520AB00*)pArg1->p40)->vf7(sub_0000000145216CC0(sub_0000000145211AD0(&tLocal3, g_000000014B89BEF8)), &tLocal1);
    sub_0000000145212590(&tLocal3);
    if (nLocal2 && sub_000000014521A5B0(&tLocal1) > (void*)(long long)(int)sub_0000000145039B60())
    {
        Object_14520AB00_3 tLocal4;
        sub_00000001452113F0(&tLocal4);
        tLocal4.n04 = (int)(long long)sub_000000014521A5B0(&tLocal1);
        unsigned char nLocal6;
        void* pLocal5 = sub_0000000140335380(&nLocal6);
        void* pLocal7 = sub_000000014521AA10(&tLocal1);
        void* pLocal9;
        void* pLocal8 = ((Object_14520AB00_4*)sub_0000000143DD0990(pLocal7, &pLocal9))->p00;
        void* pLocal10 = pLocal8;
        void* pLocal11 = sub_000000014521AA10(&tLocal1);
        void* pLocal13;
        void* pLocal12 = ((Object_14520AB00_5*)sub_0000000143DD0940(pLocal11, &pLocal13))->p00;
        void* pLocal14 = pLocal12;
        unsigned char nLocal17;
        Object_14520AB00_6 tLocal15;
        unsigned char nLocal16;
        sub_000000014520CA00(&tLocal15, pLocal14, pLocal10, (void*)8, &nLocal16, &nLocal17, pLocal5);
        void* pLocal19;
        void* pLocal18 = ((Object_14520AB00_7*)sub_00000001452105C0(&pLocal19, pArg2))->p00;
        void* pLocal20 = pLocal18;
        Object_14520AB00_9 tLocal21;
        *(Object_14520AB00_8*)(&tLocal15.n20) = *(Object_14520AB00_8*)sub_00000001415D7000(&tLocal15, &tLocal21);
        *(Object_14520AB00_8*)(&tLocal15.n50) = *(Object_14520AB00_8*)(&tLocal15.n20);
        Object_14520AB00_10 tLocal22;
        *(Object_14520AB00_8*)(&tLocal15.n38) = *(Object_14520AB00_8*)sub_0000000143CC4240(&tLocal15, &tLocal22);
        *(Object_14520AB00_8*)(&tLocal15.n68) = *(Object_14520AB00_8*)(&tLocal15.n38);
        *(Object_14520AB00_8*)(&tLocal15.n80) = *(Object_14520AB00_8*)(&tLocal15.n50);
        *(Object_14520AB00_8*)(&tLocal15.nA0) = *(Object_14520AB00_8*)(&tLocal15.n68);
        tLocal4.n00 = (int)(long long)sub_000000014520F290(&tLocal15.nA0, &tLocal15.n80, pLocal20);
        void* pLocal23 = (void*)(*(long long*)((char*)&tLocal4 + 0));
        void* pLocal24 = &pArg1->n380;
        ((Object_14520AB00_11*)(*(Op_sub_0000000145212BE0*)(pLocal24))[pArg2])->p00 = pLocal23;
        sub_00000001415D6520(&tLocal15);
    }
    else
    {
        void* pLocal25;
        *(int*)((char*)&pLocal25 + 0) = 0;
        (*(int*)((char*)&pLocal25 + 4)) = (int)(long long)sub_0000000145039B60() + 3;
        void* pLocal27 = pLocal25;
        ((Object_14520AB00_11*)(*(Op_sub_0000000145212BE0*)(&pArg1->n380))[pArg2])->p00 = pLocal27;
    }
    ((classic::protocol::v1::d2r_connection::AuthSessionResponse*)(&tLocal1))->classic::protocol::v1::d2r_connection::AuthSessionResponse::~AuthSessionResponse();
}
