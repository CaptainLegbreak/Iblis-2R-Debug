// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140F518D0;
struct Object_143DDE160;
struct Object_143DDECB0;
struct Object_143DDF0C0;
struct Object_143DDF4C0;
struct Object_143DE09E0;
struct Object_143DE0A20;
struct sub_0000000143CA1600_Record;
struct Object_143DDD800;
struct Object_143DDD800_1;
struct Object_143DDD800_2;
struct Object_143DDD800_3;
struct Object_143DDD800_4;
struct Object_143DDD800_5;
struct Object_143DDD800_6;
struct Object_143DDD800_7;
struct Object_143DDD800_8;
struct Object_143DDD800_9;
struct Object_143DDD800
{
    char _unk0x00[0xAAA0];
    unsigned char nAAA0;                // 0xAAA0
    char _unk0xAAA1[0x2];
    unsigned char nAAA3;                // 0xAAA3
    unsigned char nAAA4;                // 0xAAA4
    char _unk0xAAA5[0x3FF3];
    unsigned char nEA98;                // 0xEA98
    char _unk0xEA99[0x57];
    unsigned char nEAF0;                // 0xEAF0
    char _unk0xEAF1[0x57];
    unsigned char nEB48;                // 0xEB48
};
struct Object_143DDD800_1
{
    void* _unk0x00[14];
};
struct Object_143DDD800_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x110];
    unsigned char n121;                 // 0x121
    unsigned short n122;                // 0x122
    unsigned char n124;                 // 0x124
};
struct Object_143DDD800_3
{
    void* _unk0x00[5];
};
struct Object_143DDD800_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x94];
    int nA0;                            // 0xA0
    char _unk0xA4[0x9C];
    unsigned char n140;                 // 0x140
};
struct Object_143DDD800_5
{
    void* _unk0x00[2];
};
struct Object_143DDD800_6
{
    char _unk0x00[0x50FD98];
    void* p50FD98;
};
struct Object_143DDD800_7
{
    void* _unk0x00[2];
};
struct Object_143DDD800_8
{
    void* _unk0x00[5];
};
struct Object_143DDD800_9
{
    long long _unk0x00[32];
    ~Object_143DDD800_9();   // 0x0000000143DDF4C0
    Object_143DDD800_9(void*, void*, void*, unsigned char, unsigned char, unsigned char, unsigned char, void*, void*, void*);   // 0x0000000143DDF0C0
};

namespace classic {
namespace protocol {
namespace external {
namespace v1 {
namespace game_management {
struct GameJoinRequest
{
    void set_field2(void*);   // 0x0000000143DE0A60
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
}
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
bool sub_0000000140F518D0(Object_140F518D0*);   // 0x0000000140F518D0
void* sub_0000000140F53D60();   // 0x0000000140F53D60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143C5C4B0(void*, void*);   // 0x0000000143C5C4B0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void sub_0000000143DDE160(Object_143DDE160*);   // 0x0000000143DDE160
void sub_0000000143DDECB0(Object_143DDECB0*, void*, void*);   // 0x0000000143DDECB0
bool sub_0000000143DE04D0(unsigned short, unsigned char);   // 0x0000000143DE04D0
void sub_0000000143DE0920(void*, void*);   // 0x0000000143DE0920
void sub_0000000143DE0960(void*, int);   // 0x0000000143DE0960
void sub_0000000143DE09A0(void*, int);   // 0x0000000143DE09A0
void sub_0000000143DE09E0(Object_143DE09E0*, unsigned char);   // 0x0000000143DE09E0
void sub_0000000143DE0A20(Object_143DE0A20*, unsigned char);   // 0x0000000143DE0A20
void sub_0000000143DE0B10(void*, int);   // 0x0000000143DE0B10
void sub_0000000143DE0D90(void*, void*);   // 0x0000000143DE0D90
void sub_0000000143DE0E40(void*, void*);   // 0x0000000143DE0E40
void sub_0000000145401220(void*);   // 0x0000000145401220
void sub_0000000145401270(void*);   // 0x0000000145401270

// 0x0000000143DDD800
void sub_0000000143DDD800(Object_143DDD800_4* pArg1, Object_143DDD800* pArg2)
{
    sub_0000000143DDE160((Object_143DDE160*)pArg1);
    Object_143DDD800_2* pLocal1 = (Object_143DDD800_2*)sub_0000000140F53D60();
    if (!pLocal1)
    {
        LogWrite("GameConnectionObject", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\GameConnectionObject.cpp", 125, "Should not happen but character is not selected, cannot join the game: `%s`", c_str(&pArg2->nEA98));
        return;
    }
    Object_143DDD800_1 tLocal2;
    sub_0000000145401220(&tLocal2);
    sub_0000000143DE0920(&tLocal2, pLocal1->p08);
    sub_0000000143DE0E40(&tLocal2, &pArg2->nEB48);
    Object_143DDD800_3 tLocal3;
    ((classic::protocol::external::v1::game_management::GameJoinRequest*)(&tLocal2))->set_field2(sub_0000000143C5C4B0(&tLocal3, &pArg2->nEA98));
    FreeBuffer(*(Buffer*)(&tLocal3));
    sub_0000000143DE0D90(&tLocal2, &pArg2->nEAF0);
    sub_0000000143DE0960(&tLocal2, pLocal1->n121);
    sub_0000000143DE0A20((Object_143DE0A20*)(&tLocal2), (unsigned char)sub_0000000140F518D0((Object_140F518D0*)pLocal1));
    sub_0000000143DE09E0((Object_143DE09E0*)(&tLocal2), pLocal1->n122 & 4 ? true : false);
    sub_0000000143DE0B10(&tLocal2, pLocal1->n124);
    sub_0000000143DE09A0(&tLocal2, sub_0000000143DE04D0(pLocal1->n122, pLocal1->n124));
    if (!sub_00000001405DA5E0(&pArg1->n140))
    {
        Object_143DDD800_5 tLocal4;
        sub_00000001405D9D00(&pArg1->n140, sub_000000014055BEA0(&tLocal4));
        sub_000000014055D760(&tLocal4);
    }
    void* pLocal5 = ((Object_143DDD800_6*)sub_0000000143CA1600())->p50FD98;
    Object_143DDD800_7 tLocal7;
    int nLocal10;
    Object_143DDD800_8 tLocal9;
    const void* pTemp;
    sub_0000000143DDECB0((Object_143DDECB0*)pLocal5, &tLocal2, (void*)(pTemp = &(const Object_143DDD800_9&)Object_143DDD800_9{ sub_00000001405D4C70(&tLocal7, &pArg1->n140, 0), pArg1, String_143E5C680(&tLocal9, &pLocal1->n10, (unsigned long long)Allocator_143E5C680(&nLocal10)), pArg2->nAAA0, pArg2->nAAA3, pArg2->nAAA4, pLocal1->n121, &pArg2->nEA98, &pArg2->nEAF0, &pLocal1->n124 }));
    FreeBuffer(*(Buffer*)(&tLocal9));
    sub_00000001405D99E0(&tLocal7);
    pArg1->nA0 = 1;
    pArg1->n08 = 2;
    sub_0000000145401270(&tLocal2);
}
