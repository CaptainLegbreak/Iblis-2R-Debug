// iblis: std:c++17

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IfaceLog { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(void*, int, void*, void*); };
struct Buffer;
struct Object_143CC2F30;
struct Object_145157200;
struct Object_145157200_1;
struct Object_145255F10;
struct Object_145251C00;
struct Object_145251C00_1;
struct Object_145251C00_2;
struct Object_145251C00_3;
struct Object_145251C00_4;
struct Object_145251C00_5;
struct Object_145251C00_6;
struct Object_145251C00_7;
struct Object_145251C00_8;
struct Object_145157200
{
    Object_145157200(Object_145157200_1*);   // 0x0000000145157200
    Object_145157200(const Object_145157200&);
    void* _unk0x00[7];
};
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Object_145251C00
{
    Object_145251C00_1* p00;            // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned short n38;                 // 0x38
};
struct Object_145251C00_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x1E0];
    Object_145251C00_2* p210;           // 0x210
};
struct Object_145251C00_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_145251C00_3
{
    long long _unk0x00[5];
};
struct Object_145251C00_4
{
    long long _unk0x00[5];
};
struct Object_145251C00_5
{
    long long _unk0x00[7];
};
struct Object_145251C00_6
{
    long long _unk0x00[6];
};
struct Object_145251C00_7
{
    long long _unk0x00[14];
};
struct Object_145251C00_8
{
    long long _unk0x00[5];
};
struct Interface_145251C00
{
    virtual void vf0();
    virtual void vf1(Object_145157200, void*, void*);
};
struct Interface_145251C00_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

namespace classic {
namespace protocol {
namespace v1 {
namespace game_proxy {
struct UDPPacket
{
    void set_field1(int);   // 0x0000000145266F70
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_000000014515E7B0(void*, void*);   // 0x000000014515E7B0
void* sub_0000000145250510(void*);   // 0x0000000145250510
void sub_0000000145255F10(Object_145255F10*, unsigned short, unsigned char, void*);   // 0x0000000145255F10
void* sub_00000001452641B0(void*);   // 0x00000001452641B0
void* sub_0000000145265E90(void*);   // 0x0000000145265E90
void* sub_0000000145565280(void*);   // 0x0000000145565280
void sub_00000001455652D0(void*);   // 0x00000001455652D0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x0000000145251C00
void sub_0000000145251C00(Object_145251C00* pArg1, void* pArg2, void* pArg3)
{
    Object_145251C00_3 tLocal2;
    Object_145251C00_4 tLocal3;
    ((IfaceLog*)&pArg1->p00->p210)->vf5(pArg1->p08, 2, c_str(sub_000000014376CC50(&tLocal2, (void*)"External IP is %s", c_str(sub_00000001452641B0(pArg3)))), c_str(sub_000000014376CC50(&tLocal3, (void*)"UdpNat2.ExternalIp|address=%s", c_str(sub_00000001452641B0(pArg3)))));
    FreeBuffer(*(Buffer*)(&tLocal2));
    FreeBuffer(*(Buffer*)(&tLocal3));
    if (sub_0000000143CC2F30((Object_143CC2F30*)(&pArg2)))
    {
        Object_145251C00_5 tLocal4;
        sub_000000014515E7B0(&tLocal4, sub_0000000145265E90(pArg3));
        Object_145251C00_6 tLocal6;
        ((IfaceLog*)&pArg1->p00->p210)->vf5(pArg1->p08, 2, (void*)"Remote send Success. Waiting for data...", c_str(sub_000000014376CC50(&tLocal6, (void*)"UdpNat2.Success|address=%s", c_str(sub_0000000145265E90(pArg3)))));
        FreeBuffer(*(Buffer*)(&tLocal6));
        Object_145251C00_7 tLocal7;
        sub_0000000145565280(&tLocal7);
        ((classic::protocol::v1::game_proxy::UDPPacket*)(&tLocal7))->set_field1(3);
        Object_145251C00_8 tLocal8;
        sub_0000000145691A60(&tLocal7, &tLocal8);
        int nLocal9 = 0;
        for (; nLocal9 < 3; ++nLocal9)
        {
            void* pLocal10 = sub_0000000145250510(&pArg1->n10);
            ((Interface_145251C00*)pLocal10)->vf1(Object_145157200((Object_145157200_1*)(&tLocal4)), sub_000000014033DF70(&tLocal8), sub_000000014033EFC0(&tLocal8));
        }
        FreeBuffer(*(Buffer*)(&tLocal8));
        sub_00000001455652D0(&tLocal7);
        ((Inner_141321170*)(&tLocal4))->Inner_141321170::~Inner_141321170();
        return;
    }
    void* pLocal11 = &pArg1->p00->p210;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal11, pArg1->p08, 3, (void*)"\tFailed. Are you authenticated?", (void*)"UdpNat2.Failure");
    ((Interface_145251C00_1*)pArg1->p00->p28)->vf4(pArg1->p20);
    void* pLocal12 = &pArg1->n28;
    sub_0000000145255F10((Object_145255F10*)pLocal12, pArg1->n38, 0, &pArg1->n10);
}
