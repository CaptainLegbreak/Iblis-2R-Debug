// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14515F3E0;
struct Object_14516E360;
struct Object_1453152A0_1;
struct Object_145318AC0;
struct Object_145318D40_1;
struct Object_1453193E0;
struct Object_145315790;
struct Object_145315790_1;
struct Object_145315790_2;
struct Object_145315790_3;
struct Object_145315790_4;
struct Object_145315790_5;
struct Object_145315790_6;
struct Object_145315790_7;
struct Object_145315790
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x107];
    unsigned char n108;                 // 0x108
    char _unk0x109[0x1F];
    unsigned char n128;                 // 0x128
};
struct Object_145315790_1
{
    unsigned char n00;                  // 0x00
};
struct Object_145315790_2
{
    void* _unk0x00[7];
};
struct Object_145315790_3
{
    void* _unk0x00[10];
};
struct Object_145315790_4
{
    long long _unk0x00[14];
};
struct Object_145315790_5
{
    void* _unk0x00[5];
};
struct Object_145315790_6
{
    void* _unk0x00[5];
};
struct Object_145315790_7
{
    void* _unk0x00[2];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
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
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000145039BB0();   // 0x0000000145039BB0
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_000000014515F220(void*);   // 0x000000014515F220
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void* sub_0000000145266BB0(void*, void*);   // 0x0000000145266BB0
void* sub_00000001453152A0(Object_1453152A0_1*, void*);   // 0x00000001453152A0
bool sub_0000000145318350(void*);   // 0x0000000145318350
void* sub_0000000145318380(void*);   // 0x0000000145318380
bool sub_0000000145318AC0(Object_145318AC0*, int, short, void*);   // 0x0000000145318AC0
void* sub_0000000145318D40(Object_145318D40_1*, int, unsigned short);   // 0x0000000145318D40
unsigned char sub_00000001453193E0(Object_1453193E0*, int, unsigned short);   // 0x00000001453193E0
void sub_000000014531D120(void*, void*);   // 0x000000014531D120
void sub_000000014531D220(void*, int);   // 0x000000014531D220
void sub_000000014531D260(void*, int);   // 0x000000014531D260
void sub_000000014531D310(void*, void*);   // 0x000000014531D310
void sub_0000000145563860(void*);   // 0x0000000145563860
void sub_00000001455638B0(void*);   // 0x00000001455638B0
void* sub_0000000145565280(void*);   // 0x0000000145565280
void sub_00000001455652D0(void*);   // 0x00000001455652D0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x0000000145315790
void sub_0000000145315790(Object_145315790* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!sub_000000014515F3E0((Object_14515F3E0*)pArg4) || !sub_000000014516E360((Object_14516E360*)pArg4))
    {
        return;
    }
    if (!sub_0000000145318350(&pArg1->n00))
    {
        return;
    }
    if (!((Object_145315790_1*)sub_000000014511DF30(&pArg1->n108))->n00)
    {
        return;
    }
    Object_145315790_2 tLocal1;
    sub_00000001453152A0((Object_1453152A0_1*)pArg1, &tLocal1);
    if (!sub_000000014515F220(&tLocal1))
    {
        ((Inner_141321170*)(&tLocal1))->Inner_141321170::~Inner_141321170();
        return;
    }
    if (sub_000000014515F3E0((Object_14515F3E0*)pArg4) == sub_000000014515F3E0((Object_14515F3E0*)(&tLocal1)))
    {
        ((Inner_141321170*)(&tLocal1))->Inner_141321170::~Inner_141321170();
        return;
    }
    void* pLocal2 = sub_0000000145318380(&pArg1->n128);
    alignas(2) unsigned short nLocal3 = sub_000000014516E360((Object_14516E360*)pArg4);
    int nLocal4 = sub_000000014515F3E0((Object_14515F3E0*)pArg4);
    if (!sub_00000001453193E0((Object_1453193E0*)pLocal2, nLocal4, nLocal3))
    {
        ((Inner_141321170*)(&tLocal1))->Inner_141321170::~Inner_141321170();
        return;
    }
    Object_145315790_3 tLocal5;
    sub_0000000145563860(&tLocal5);
    sub_000000014531D120(&tLocal5, sub_0000000145039BB0());
    void* pLocal6 = sub_0000000145318380(&pArg1->n128);
    alignas(2) unsigned short nLocal7 = sub_000000014516E360((Object_14516E360*)pArg3);
    int nLocal8 = sub_000000014515F3E0((Object_14515F3E0*)pArg3);
    sub_000000014531D310(&tLocal5, sub_0000000145318D40((Object_145318D40_1*)pLocal6, nLocal8, nLocal7));
    sub_000000014531D220(&tLocal5, sub_000000014515F3E0((Object_14515F3E0*)pArg2));
    sub_000000014531D260(&tLocal5, sub_000000014516E360((Object_14516E360*)pArg2));
    Object_145315790_4 tLocal9;
    sub_0000000145565280(&tLocal9);
    ((classic::protocol::v1::game_proxy::UDPPacket*)(&tLocal9))->set_field1(6);
    Object_145315790_5 tLocal10;
    sub_0000000145266BB0(&tLocal9, sub_0000000145691A60(&tLocal5, &tLocal10));
    FreeBuffer(*(Buffer*)(&tLocal10));
    void* pLocal11 = pArg1;
    Object_145315790_6 tLocal13;
    void* pLocal12 = sub_0000000145691A60(&tLocal9, &tLocal13);
    Object_145315790_7 tLocal14;
    ((sub_00000001403C03E0_Pair*)pLocal12)->Make(&tLocal14);
    unsigned short nLocal15 = sub_000000014516E360((Object_14516E360*)pArg4);
    int nLocal16 = sub_000000014515F3E0((Object_14515F3E0*)pArg4);
    sub_0000000145318AC0((Object_145318AC0*)pLocal11, nLocal16, (short)nLocal15, &tLocal14);
    FreeBuffer(*(Buffer*)(&tLocal13));
    sub_00000001455652D0(&tLocal9);
    sub_00000001455638B0(&tLocal5);
    ((Inner_141321170*)(&tLocal1))->Inner_141321170::~Inner_141321170();
}
