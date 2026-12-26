// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_145157200;
struct Object_145157200_1;
struct Object_145233C40;
struct Object_145233F60;
struct Object_145250830;
struct Object_145250830_1;
struct Object_145250830_2;
struct Object_145250830_3;
struct Object_145250830_4;
struct Object_145250830_5;
struct Object_145250830_6;
struct Object_145250830_7;
struct Object_145250830_8;
struct Object_145250830_9;
struct Object_145157200
{
    Object_145157200(Object_145157200_1*);   // 0x0000000145157200
    Object_145157200(const Object_145157200&);
    void* _unk0x00[7];
};
struct Object_145250830
{
    Object_145250830_1* p00;            // 0x00
};
struct Object_145250830_1
{
    char _unk0x00[0x250];
    unsigned char n250;                 // 0x250
    char _unk0x251[0x10F];
    unsigned char n360;                 // 0x360
};
struct Object_145250830_2
{
    long long _unk0x00[10];
};
struct Object_145250830_3
{
    long long _unk0x00[13];
};
struct Object_145250830_4
{
    long long _unk0x00[5];
};
struct Object_145250830_5
{
    long long _unk0x00[5];
};
struct Object_145250830_6
{
    void* _unk0x00[3];
};
struct Object_145250830_7
{
    void* _unk0x00[3];
};
struct Object_145250830_8
{
    long long _unk0x00[7];
};
struct Object_145250830_9
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Interface_145250830
{
    virtual void vf0();
    virtual void vf1(Object_145157200, void*, void*);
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
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C90(void*);   // 0x0000000140477C90
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_0000000145039BB0();   // 0x0000000145039BB0
bool sub_000000014514CB30(void*);   // 0x000000014514CB30
void* sub_000000014515E5B0(void*, void*);   // 0x000000014515E5B0
void sub_0000000145233C40(Object_145233C40*);   // 0x0000000145233C40
bool sub_0000000145233F60(Object_145233F60*);   // 0x0000000145233F60
void* sub_0000000145250510(void*);   // 0x0000000145250510
void* sub_0000000145266BB0(void*, void*);   // 0x0000000145266BB0
void sub_0000000145266D90(void*, void*);   // 0x0000000145266D90
void* sub_0000000145562BB0(void*);   // 0x0000000145562BB0
void sub_0000000145562C00(void*);   // 0x0000000145562C00
void* sub_0000000145565280(void*);   // 0x0000000145565280
void sub_00000001455652D0(void*);   // 0x00000001455652D0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x0000000145250830
unsigned char sub_0000000145250830(Object_145250830* pArg1)
{
    if (!sub_0000000145233F60((Object_145233F60*)pArg1->p00))
    {
        return 0;
    }
    if (sub_000000014514CB30(&pArg1->p00->n360))
    {
        sub_0000000145233C40((Object_145233C40*)pArg1->p00);
        return 1;
    }
    Object_145250830_2 tLocal1;
    sub_0000000145562BB0(&tLocal1);
    sub_0000000145266D90(&tLocal1, sub_0000000145039BB0());
    Object_145250830_3 tLocal2;
    sub_0000000145565280(&tLocal2);
    ((classic::protocol::v1::game_proxy::UDPPacket*)(&tLocal2))->set_field1(5);
    Object_145250830_4 tLocal3;
    sub_0000000145266BB0(&tLocal2, sub_0000000145691A60(&tLocal1, &tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal3));
    Object_145250830_5 tLocal4;
    sub_0000000145691A60(&tLocal2, &tLocal4);
    void* pLocal5 = &pArg1->p00->n360;
    Object_145250830_6 tLocal6;
    sub_000000014047D7D0(pLocal5, &tLocal6);
    Object_145250830_7 tLocal7;
    sub_000000014047E220(pLocal5, &tLocal7);
    for (; sub_00000001404777B0(&tLocal6, &tLocal7); sub_00000001404782D0(&tLocal6))
    {
        Object_145250830_9* pLocal8 = (Object_145250830_9*)sub_0000000140477C90(&tLocal6);
        Object_145250830_8 tLocal9;
        sub_000000014515E5B0(&tLocal9, &pLocal8->n28);
        unsigned int nLocal10 = 0;
        for (; nLocal10 < 3; ++nLocal10)
        {
            void* pLocal11 = sub_0000000145250510(&pArg1->p00->n250);
            ((Interface_145250830*)pLocal11)->vf1(Object_145157200((Object_145157200_1*)(&tLocal9)), sub_000000014033DF70(&tLocal4), sub_000000014033EFC0(&tLocal4));
        }
        ((Inner_141321170*)(&tLocal9))->Inner_141321170::~Inner_141321170();
    }
    unsigned char nLocal12 = 1;
    FreeBuffer(*(Buffer*)(&tLocal4));
    sub_00000001455652D0(&tLocal2);
    sub_0000000145562C00(&tLocal1);
    return (unsigned char)nLocal12;
}
