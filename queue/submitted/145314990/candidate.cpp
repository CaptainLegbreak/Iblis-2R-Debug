// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14515F3E0;
struct Object_14516E360;
struct Object_1453152A0_1;
struct Object_145318AC0;
struct Object_145318E40;
struct Object_145319070;
struct Object_1453192C0;
struct Object_14531ACA0;
struct Object_14531ACD0;
struct Object_14531AD00;
struct Object_14531CF60;
struct Object_14531D160;
struct Object_145314990;
struct Object_145314990_1;
struct Object_145314990_2;
struct Object_145314990_3;
struct Object_145314990_4;
struct Object_145314990_5;
struct Object_145314990_6;
struct Object_145314990_7;
struct Object_145314990_8;
struct Object_145314990_9;
struct Object_145314990_10;
struct Object_145314990
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x127];
    unsigned char n128;                 // 0x128
};
struct Object_145314990_1
{
    void* _unk0x00[8];
};
struct Object_145314990_2
{
    void* _unk0x00[14];
};
struct Object_145314990_3
{
    void* _unk0x00[8];
};
struct Object_145314990_4
{
    void* _unk0x00[14];
};
struct Object_145314990_5
{
    long long _unk0x00[5];
};
struct Object_145314990_6
{
    Object_145314990_6() = default; Object_145314990_6(int);
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
    unsigned short _unk0x06;
    unsigned short _unk0x08;
};
struct Object_145314990_7
{
    void* _unk0x00[5];
};
struct Object_145314990_8
{
    Object_145314990_8() = default; Object_145314990_8(int);
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
    unsigned short _unk0x06;
    unsigned short _unk0x08;
};
struct Object_145314990_9
{
    void* _unk0x00[5];
};
struct Object_145314990_10
{
    Object_145314990_10() = default; Object_145314990_10(int);
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
    unsigned short _unk0x06;
    unsigned short _unk0x08;
};

namespace classic {
namespace protocol {
namespace v1 {
namespace game_proxy {
struct UDPPacket
{
    void set_field1(int);   // 0x0000000145266F70
    // iblis: differs structs passed by value are written the way the compiler passes them
    void set_field12(int);   // 0x000000014531D2A0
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
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* size(void*);   // 0x00000001403E5730
void* sub_0000000145039BB0();   // 0x0000000145039BB0
void* sub_000000014515E960(void*, int, unsigned short);   // 0x000000014515E960
bool sub_000000014515F220(void*);   // 0x000000014515F220
unsigned char sub_000000014515F260(void*);   // 0x000000014515F260
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void* sub_00000001453152A0(Object_1453152A0_1*, void*);   // 0x00000001453152A0
void sub_0000000145315360(void*, void*, unsigned char, void*);   // 0x0000000145315360
bool sub_0000000145318350(void*);   // 0x0000000145318350
void* sub_0000000145318380(void*);   // 0x0000000145318380
bool sub_0000000145318AC0(Object_145318AC0*, int, short, void*);   // 0x0000000145318AC0
bool sub_0000000145318E40(Object_145318E40*);   // 0x0000000145318E40
bool sub_0000000145319070(Object_145319070*, int*, unsigned short*, unsigned char);   // 0x0000000145319070
unsigned char sub_00000001453192C0(Object_1453192C0*, int, unsigned short);   // 0x00000001453192C0
void sub_000000014531ACA0(Object_14531ACA0*);   // 0x000000014531ACA0
void sub_000000014531ACD0(Object_14531ACD0*);   // 0x000000014531ACD0
void sub_000000014531AD00(Object_14531AD00*);   // 0x000000014531AD00
void* sub_000000014531BA30(void*);   // 0x000000014531BA30
void sub_000000014531CA20(void*, int);   // 0x000000014531CA20
void sub_000000014531CA60(void*, int);   // 0x000000014531CA60
void sub_000000014531CEE0(void*, int);   // 0x000000014531CEE0
void* sub_000000014531CF60(Object_14531CF60*, long long, void*);   // 0x000000014531CF60
void sub_000000014531D020(void*, void*);   // 0x000000014531D020
void sub_000000014531D060(void*, int);   // 0x000000014531D060
void sub_000000014531D0A0(void*, int);   // 0x000000014531D0A0
void sub_000000014531D0E0(void*, int);   // 0x000000014531D0E0
void sub_000000014531D160(Object_14531D160*, unsigned char);   // 0x000000014531D160
void sub_000000014531D1A0(void*, int);   // 0x000000014531D1A0
void sub_000000014531D1E0(void*, int);   // 0x000000014531D1E0
void* sub_0000000145565280(void*);   // 0x0000000145565280
void sub_00000001455652D0(void*);   // 0x00000001455652D0
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x0000000145314990
bool sub_0000000145314990(Object_145314990* pArg1, int nArg2, unsigned short nArg3, int nArg4, unsigned long long nArg5, void* pArg6)
{
    if (!sub_0000000145318350(&pArg1->n00))
    {
        return false;
    }
    Object_145314990_1 tLocal1;
    sub_000000014515E960(&tLocal1, nArg4, *(unsigned short*)&nArg5);
    Object_145314990_2 tLocal2;
    sub_0000000145565280(&tLocal2);
    ((classic::protocol::v1::game_proxy::UDPPacket*)(&tLocal2))->set_field1(1);
    void* pLocal3 = size(pArg6);
    void* pLocal4 = sub_0000000140396840(pArg6);
    sub_000000014531CF60((Object_14531CF60*)(&tLocal2), (long long)pLocal4, pLocal3);
    void* pLocal5 = sub_000000014531BA30(&tLocal2);
    if (nArg2)
    {
        sub_000000014531CEE0(&tLocal2, nArg4);
        sub_000000014531D0E0(&tLocal2, *(unsigned short*)&nArg5);
        sub_000000014531D160((Object_14531D160*)pLocal5, 1);
    }
    unsigned char nLocal7;
    void* pLocal6;
    int nLocal8;
    if (nArg2 && (pLocal6 = sub_0000000145318380(&pArg1->n128), nLocal7 = (unsigned char)sub_0000000145318E40((Object_145318E40*)pArg1), !sub_0000000145319070((Object_145319070*)pLocal6, &nArg4, (unsigned short*)(&nArg5), nLocal7)))
    {
        nLocal8 = 1;
    }
    else
    {
        nLocal8 = 0;
    }
    unsigned char nLocal9 = *(unsigned char*)((char*)&nLocal8 + 0);
    void* pLocal10 = sub_0000000145318380(&pArg1->n128);
    unsigned short nLocal11 = *(unsigned short*)&nArg5;
    int nLocal12 = nArg4;
    if (sub_00000001453192C0((Object_1453192C0*)pLocal10, nLocal12, nLocal11))
    {
        sub_000000014531D020(&tLocal2, sub_0000000145039BB0());
        sub_000000014531D060(pLocal5, sub_000000014515F3E0((Object_14515F3E0*)(&tLocal1)));
        sub_000000014531D0A0(pLocal5, sub_000000014516E360((Object_14516E360*)(&tLocal1)));
        Object_145314990_3 tLocal13;
        sub_00000001453152A0((Object_1453152A0_1*)pArg1, &tLocal13);
        if (!nLocal9 && nArg2 && !sub_0000000145318E40((Object_145318E40*)pArg1))
        {
            Object_145314990_4 tLocal14;
            sub_0000000145565280(&tLocal14);
            sub_000000014531CEE0(&tLocal14, nArg4);
            sub_000000014531D0E0(&tLocal14, *(unsigned short*)&nArg5);
            ((classic::protocol::v1::game_proxy::UDPPacket*)(&tLocal14))->set_field1(1);
            ((classic::protocol::v1::game_proxy::UDPPacket*)(&tLocal14))->set_field12(8);
            sub_000000014531D020(&tLocal14, sub_0000000145039BB0());
            void* pLocal15 = sub_000000014531BA30(&tLocal14);
            sub_000000014531D160((Object_14531D160*)pLocal15, 1);
            void* pLocal16 = sub_000000014531BA30(&tLocal14);
            int nLocal17 = sub_000000014515F3E0((Object_14515F3E0*)(&tLocal1));
            sub_000000014531CA20(pLocal16, nLocal17);
            void* pLocal18 = sub_000000014531BA30(&tLocal14);
            int nLocal19 = sub_000000014516E360((Object_14516E360*)(&tLocal1));
            sub_000000014531CA60(pLocal18, nLocal19);
            void* pLocal20 = sub_000000014531BA30(&tLocal14);
            int nLocal21 = sub_000000014515F3E0((Object_14515F3E0*)(&tLocal1));
            sub_000000014531D060(pLocal20, nLocal21);
            void* pLocal22 = sub_000000014531BA30(&tLocal14);
            int nLocal23 = sub_000000014516E360((Object_14516E360*)(&tLocal1));
            sub_000000014531D0A0(pLocal22, nLocal23);
            if (sub_000000014515F220(&tLocal13))
            {
                void* pLocal24 = sub_000000014531BA30(&tLocal14);
                int nLocal25 = sub_000000014515F3E0((Object_14515F3E0*)(&tLocal13));
                sub_000000014531D1A0(pLocal24, nLocal25);
                void* pLocal26 = sub_000000014531BA30(&tLocal14);
                int nLocal27 = sub_000000014516E360((Object_14516E360*)(&tLocal13));
                sub_000000014531D1E0(pLocal26, nLocal27);
            }
            void* pLocal28 = pArg1;
            Object_145314990_5 tLocal30;
            void* pLocal29 = sub_0000000145691A60(&tLocal14, &tLocal30);
            Object_145314990_6 tLocal31;
            ((sub_00000001403C03E0_Pair*)pLocal29)->Make(&tLocal31);
            sub_0000000145318AC0((Object_145318AC0*)pLocal28, nArg2, (short)nArg3, &tLocal31);
            FreeBuffer(*(Buffer*)(&tLocal30));
            sub_00000001455652D0(&tLocal14);
        }
        else
        {
            if (nArg2)
            {
                sub_000000014531CA20(pLocal5, sub_000000014515F3E0((Object_14515F3E0*)(&tLocal1)));
                sub_000000014531CA60(pLocal5, sub_000000014516E360((Object_14516E360*)(&tLocal1)));
            }
            if (sub_000000014515F220(&tLocal13))
            {
                sub_000000014531D1A0(pLocal5, sub_000000014515F3E0((Object_14515F3E0*)(&tLocal13)));
                sub_000000014531D1E0(pLocal5, sub_000000014516E360((Object_14516E360*)(&tLocal13)));
            }
        }
        ((Inner_141321170*)(&tLocal13))->Inner_141321170::~Inner_141321170();
    }
    unsigned char nLocal32 = 0;
    unsigned char nLocal33 = 0;
    if (nLocal9 || (sub_0000000145318E40((Object_145318E40*)pArg1) && nArg2))
    {
        Object_145314990_7 tLocal34;
        sub_0000000145315360(pArg1, &tLocal34, sub_000000014515F260(&tLocal1), &tLocal2);
        void* pLocal35 = pArg1;
        Object_145314990_8 tLocal36;
        ((sub_00000001403C03E0_Pair*)(&tLocal34))->Make(&tLocal36);
        nLocal32 = (unsigned char)sub_0000000145318AC0((Object_145318AC0*)pLocal35, nArg2, (short)nArg3, &tLocal36);
        FreeBuffer(*(Buffer*)(&tLocal34));
    }
    if (!nLocal9)
    {
        sub_000000014531ACA0((Object_14531ACA0*)(&tLocal2));
        sub_000000014531ACD0((Object_14531ACD0*)(&tLocal2));
        sub_000000014531AD00((Object_14531AD00*)pLocal5);
        Object_145314990_9 tLocal37;
        sub_0000000145315360(pArg1, &tLocal37, sub_000000014515F260(&tLocal1), &tLocal2);
        void* pLocal38 = pArg1;
        Object_145314990_10 tLocal39;
        ((sub_00000001403C03E0_Pair*)(&tLocal37))->Make(&tLocal39);
        nLocal33 = (unsigned char)sub_0000000145318AC0((Object_145318AC0*)pLocal38, nArg4, (short)(*(unsigned short*)&nArg5), &tLocal39);
        FreeBuffer(*(Buffer*)(&tLocal37));
    }
    bool nLocal40 = nLocal32 || nLocal33;
    sub_00000001455652D0(&tLocal2);
    ((Inner_141321170*)(&tLocal1))->Inner_141321170::~Inner_141321170();
    return (bool)nLocal40;
}
