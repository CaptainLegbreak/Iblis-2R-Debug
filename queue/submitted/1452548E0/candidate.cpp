// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143CC2F30;
struct Object_14515E5B0;
struct Object_145249EB0;
struct Object_145249EB0_1;
struct Object_1452548E0;
struct Object_1452548E0_1;
struct Object_1452548E0_2;
struct Object_1452548E0_3;
struct Object_1452548E0_4;
struct Object_1452548E0_5;
struct Object_1452548E0_6;
struct Object_1452548E0_7;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_145249EB0
{
    Object_145249EB0(void*, void*, void**, Object_145249EB0_1*, short*, void*);   // 0x0000000145249EB0
    Object_145249EB0(const Object_145249EB0&);
    void* _unk0x00[15];
};
struct Value_14523A190
{
    Value_14523A190(Object_145249EB0);   // 0x000000014523A190
    ~Value_14523A190();   // 0x0000000140356920
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_14515E5B0
{
    Object_14515E5B0(void*);   // 0x000000014515E5B0
    Object_14515E5B0(const Object_14515E5B0&);
    void* _unk0x00[7];
};
struct Object_1452548E0
{
    Object_1452548E0_1* p00;            // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned short n50;                 // 0x50
    char _unk0x52[0x6];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                  // 0x68
};
struct Object_1452548E0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x1E0];
    Object_1452548E0_2* p210;           // 0x210
};
struct Object_1452548E0_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
};
struct Object_1452548E0_3
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1452548E0_4
{
    long long _unk0x00[10];
};
struct Object_1452548E0_5
{
    long long _unk0x00[14];
};
struct Object_1452548E0_6
{
    long long _unk0x00[5];
};
struct Object_1452548E0_7
{
    long long _unk0x00[5];
};
struct Interface_1452548E0
{
    virtual void vf0(const Value_1403353E0&, int, const Value_14523A190&);
};
struct Interface_1452548E0_1
{
    virtual void vf0();
    virtual void vf1(Object_14515E5B0, void*, void*);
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
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void sub_0000000140998CE0(void*);   // 0x0000000140998CE0
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000145039BB0();   // 0x0000000145039BB0
bool sub_000000014524FD30(void*, void*);   // 0x000000014524FD30
void* sub_0000000145250510(void*);   // 0x0000000145250510
void* sub_0000000145250590(void*);   // 0x0000000145250590
void* sub_0000000145250600(void*);   // 0x0000000145250600
void* sub_0000000145250660(void*);   // 0x0000000145250660
void sub_00000001452559F0(void*, int, unsigned short, void*, void*);   // 0x00000001452559F0
void* sub_00000001452628B0(void*, void*);   // 0x00000001452628B0
void* sub_0000000145263780(void*);   // 0x0000000145263780
void* sub_00000001452637A0(void*, void*);   // 0x00000001452637A0
void* sub_00000001452660F0(void*);   // 0x00000001452660F0
int sub_0000000145266110(void*);   // 0x0000000145266110
void* sub_0000000145266BB0(void*, void*);   // 0x0000000145266BB0
void sub_0000000145266D90(void*, void*);   // 0x0000000145266D90
void* sub_0000000145562BB0(void*);   // 0x0000000145562BB0
void sub_0000000145562C00(void*);   // 0x0000000145562C00
void* sub_0000000145565280(void*);   // 0x0000000145565280
void sub_00000001455652D0(void*);   // 0x00000001455652D0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x00000001452548E0
void sub_00000001452548E0(Object_1452548E0* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000143CC2F30((Object_143CC2F30*)pArg2))
    {
        if (!sub_0000000145266110(pArg3))
        {
            void* pLocal1 = &pArg1->p00->p210;
            ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal1, pArg1->p08, 3, (void*)"\tFailed. No STUN servers available.", (void*)"NatPunch.Failure");
            void* pLocal2 = &pArg1->n10;
            sub_00000001452559F0(pLocal2, 0, pArg1->n50, &pArg1->n58, &pArg1->n68);
        }
        else
        {
            sub_0000000140998CE0(&((Object_1452548E0_3*)sub_0000000145250590(&pArg1->n58))->n38);
            void* pLocal3 = &pArg1->p00->p210;
            ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal3, pArg1->p08, 0, (void*)"Sending STUN packet...", (void*)"NatPunch.Start");
            unsigned char nLocal4;
            ((Interface_1452548E0*)pArg1->p00->p28)->vf0({ gszEmptyAssertText, (unsigned long long)Allocator_143E5C680(&nLocal4) }, 0x1388, { Object_145249EB0{ &pArg1->n58, pArg1->p00, &pArg1->p08, (Object_145249EB0_1*)(&pArg1->n10), (short*)(&pArg1->n50), &pArg1->n68 } });
            Object_1452548E0_4 tLocal5;
            sub_0000000145562BB0(&tLocal5);
            sub_0000000145266D90(&tLocal5, sub_0000000145039BB0());
            Object_1452548E0_5 tLocal6;
            sub_0000000145565280(&tLocal6);
            ((classic::protocol::v1::game_proxy::UDPPacket*)(&tLocal6))->set_field1(5);
            Object_1452548E0_6 tLocal7;
            sub_0000000145266BB0(&tLocal6, sub_0000000145691A60(&tLocal5, &tLocal7));
            FreeBuffer(*(Buffer*)(&tLocal7));
            Object_1452548E0_7 tLocal8;
            sub_0000000145691A60(&tLocal6, &tLocal8);
            void* pLocal9 = sub_00000001452660F0(pArg3);
            void* pLocal10;
            sub_00000001452628B0(pLocal9, &pLocal10);
            void* pLocal11;
            sub_00000001452637A0(pLocal9, &pLocal11);
            for (; sub_000000014524FD30(&pLocal10, &pLocal11); sub_0000000145250660(&pLocal10))
            {
                void* pLocal12 = sub_0000000145250600(&pLocal10);
                int nLocal13 = 0;
                for (; nLocal13 < 3; ++nLocal13)
                {
                    void* pLocal14 = sub_0000000145250510(&pArg1->n68);
                    ((Interface_1452548E0_1*)pLocal14)->vf1(Object_14515E5B0(sub_0000000145263780(pLocal12)), sub_000000014033DF70(&tLocal8), sub_000000014033EFC0(&tLocal8));
                }
            }
            FreeBuffer(*(Buffer*)(&tLocal8));
            sub_00000001455652D0(&tLocal6);
            sub_0000000145562C00(&tLocal5);
        }
        return;
    }
    void* pLocal15 = &pArg1->p00->p210;
    ((void (*)(void*, void*, int, void*, void*))pArg1->p00->p210->p28)(pLocal15, pArg1->p08, 3, (void*)"\tFailed. Are you authenticated?", (void*)"NatPunch.NoStunServers");
    void* pLocal16 = &pArg1->n10;
    sub_00000001452559F0(pLocal16, 0, pArg1->n50, &pArg1->n58, &pArg1->n68);
}
