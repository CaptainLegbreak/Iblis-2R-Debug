// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_144A37700;
struct Object_144ABE670;
struct Object_144ABE810;
struct Object_144A2BC00;
struct Object_144A2BC00_1;
struct Object_144A2BC00_2;
struct Object_144A2BC00_3;
struct Object_144A2BC00_4;
struct Object_144A2BC00_5;
struct Object_144A2BC00_6;
struct Object_144A2BC00_7;
struct Object_144A2BC00_8;
struct Object_144A2BC00_9;
struct Object_144A2BC00_10;
struct Object_144A2BC00_11;
struct Temp4 { int n; };   // four bytes passed as an object
struct Object_144A2BC00
{
    long long _unk0x00[38];
};
struct Object_144A2BC00_1
{
    void* _unk0x00[2];
};
struct Object_144A2BC00_2
{
    void* _unk0x00[2];
};
struct Object_144A2BC00_3
{
    void* _unk0x00[2];
};
struct Object_144A2BC00_4
{
    void* _unk0x00[2];
};
struct Object_144A2BC00_5
{
    long long _unk0x00[38];
};
struct Object_144A2BC00_6
{
    void* _unk0x00[2];
};
struct Object_144A2BC00_7
{
    void* _unk0x00[2];
};
struct Object_144A2BC00_8
{
    void* _unk0x00[2];
};
struct Object_144A2BC00_9
{
    void* _unk0x00[2];
};
struct Object_144A2BC00_10
{
    long long _unk0x00[26];
};
struct Object_144A2BC00_11
{
    long long _unk0x00[7];
};
struct Interface_144A2BC00
{
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(Temp4);
};

namespace bgs {
namespace protocol {
struct Header
{
    Header();   // 0x0000000144E32EB0
    void* _unk0x00[1];
};
}
}
struct Message_1411E8D50
{
    ~Message_1411E8D50();   // 0x0000000144E32F50
    void* _unk0x00[1];
};
namespace bgs
{
namespace protocol
{
namespace connection
{
namespace v1
{
struct ConnectRequest
{
    void* mutable_client_sdk_info();   // 0x0000000144A38E40
    void set_metering_level(int);   // 0x0000000144A39AA0
};
}
}
}
}
void* sub_0000000144A2B160(int);   // 0x0000000144A2B160
void* sub_0000000144A2F690(void*, void*);   // 0x0000000144A2F690
void* sub_0000000144A2F850(void*, void*);   // 0x0000000144A2F850
void* sub_0000000144A2F910(void*, void*);   // 0x0000000144A2F910
void* sub_0000000144A2F9D0(void*, void*);   // 0x0000000144A2F9D0
void* sub_0000000144A2FD10(void*, void*);   // 0x0000000144A2FD10
void* sub_0000000144A30F80(void*, void*, void*);   // 0x0000000144A30F80
void* sub_0000000144A31140(void*, void*, void*);   // 0x0000000144A31140
void* sub_0000000144A31200(void*, void*, void*);   // 0x0000000144A31200
void* sub_0000000144A312C0(void*, void*, void*);   // 0x0000000144A312C0
void* sub_0000000144A31600(void*, void*, void*);   // 0x0000000144A31600
int sub_0000000144A37700(Object_144A37700*);   // 0x0000000144A37700
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_0000000144A38ED0(void*);   // 0x0000000144A38ED0
void* sub_0000000144A38F60(void*);   // 0x0000000144A38F60
void* sub_0000000144A38FF0(void*);   // 0x0000000144A38FF0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000144A39C40(void*, int);   // 0x0000000144A39C40
void sub_0000000144A39C80(void*, unsigned char);   // 0x0000000144A39C80
void sub_0000000144A69AA0(void*);   // 0x0000000144A69AA0
void* sub_0000000144A69AD0(void*);   // 0x0000000144A69AD0
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(Object_144ABE810*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void* sub_0000000144AE1160();   // 0x0000000144AE1160
void sub_0000000144AEE5E0(void*);   // 0x0000000144AEE5E0
void sub_0000000144E3FAA0(void*);   // 0x0000000144E3FAA0
void sub_0000000144E3FAF0(void*);   // 0x0000000144E3FAF0
void sub_0000000144E50C60(unsigned int, void*, void*);   // 0x0000000144E50C60

// 0x0000000144A2BC00
void sub_0000000144A2BC00(int nArg1, int nArg2)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144A2B160(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144A2BC00 tLocal3;
            sub_0000000144ABE670((Object_144ABE670*)(&tLocal3), nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 448);
            Object_144A2BC00_1 tLocal5;
            void* pLocal4 = sub_0000000144A2F850(&tLocal3, sub_0000000144A31140(&tLocal5, (void*)"event", (void*)"on_connect"));
            Object_144A2BC00_2 tLocal7;
            void* pLocal6 = sub_0000000144A312C0(&tLocal7, (void*)"method", (void*)"OnConnect");
            void* pLocal8 = sub_0000000144A2F9D0(pLocal4, pLocal6);
            Object_144A2BC00_3 tLocal10;
            void* pLocal9 = sub_0000000144A31600(&tLocal10, (void*)"connection_id", &nArg1);
            void* pLocal11 = sub_0000000144A2FD10(pLocal8, pLocal9);
            Object_144A2BC00_4 tLocal13;
            void* pLocal12 = sub_0000000144A31200(&tLocal13, (void*)"token", &nArg2);
            sub_0000000144A2F910(pLocal11, pLocal12);
            sub_0000000144ABE810((Object_144ABE810*)(&tLocal3));
        }
    } while (false);
    void* pLocal14 = sub_0000000144AE1160();
    void* pLocal15 = ((Interface_144A2BC00*)pLocal14)->vf2(Temp4{ nArg1 });
    if (!pLocal15)
    {
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144A2B160(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
            {
                void* pLocal16 = sub_0000000144A2B160(0);
                int nLocal17 = sub_0000000144AC1CC0();
                Object_144A2BC00_5 tLocal18;
                sub_0000000144ABE670((Object_144ABE670*)(&tLocal18), nLocal17, pLocal16, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\core\\bgs_low.cpp", 458);
                Object_144A2BC00_6 tLocal20;
                void* pLocal19 = sub_0000000144A2F690(&tLocal18, sub_0000000144A30F80(&tLocal20, (void*)"event", (void*)"invalid_connection_id"));
                Object_144A2BC00_7 tLocal22;
                void* pLocal21 = sub_0000000144A312C0(&tLocal22, (void*)"method", (void*)"OnConnect");
                void* pLocal23 = sub_0000000144A2F9D0(pLocal19, pLocal21);
                Object_144A2BC00_8 tLocal25;
                void* pLocal24 = sub_0000000144A31600(&tLocal25, (void*)"connection_id", &nArg1);
                void* pLocal26 = sub_0000000144A2FD10(pLocal23, pLocal24);
                Object_144A2BC00_9 tLocal28;
                void* pLocal27 = sub_0000000144A31200(&tLocal28, (void*)"token", &nArg2);
                sub_0000000144A2F910(pLocal26, pLocal27);
                sub_0000000144ABE810((Object_144ABE810*)(&tLocal18));
            }
        } while (false);
        return;
    }
    Object_144A2BC00_10 tLocal29;
    ((bgs::protocol::Header*)(&tLocal29))->bgs::protocol::Header::Header();
    sub_0000000144A39C40(&tLocal29, nArg2);
    Object_144A2BC00_11 tLocal30;
    sub_0000000144E3FAA0(&tLocal30);
    sub_0000000144A39C80(&tLocal30, 1);
    ((bgs::protocol::connection::v1::ConnectRequest*)(&tLocal30))->set_metering_level(sub_0000000144A37700((Object_144A37700*)pLocal15));
    sub_0000000144A69AA0(sub_0000000144A38F60(((bgs::protocol::connection::v1::ConnectRequest*)(&tLocal30))->mutable_client_sdk_info()));
    sub_0000000144A69AD0(sub_0000000144A38FF0(((bgs::protocol::connection::v1::ConnectRequest*)(&tLocal30))->mutable_client_sdk_info()));
    sub_0000000144AEE5E0(sub_0000000144A38ED0(((bgs::protocol::connection::v1::ConnectRequest*)(&tLocal30))->mutable_client_sdk_info()));
    sub_0000000144E50C60(nArg1, &tLocal29, &tLocal30);
    sub_0000000144E3FAF0(&tLocal30);
    ((Message_1411E8D50*)(&tLocal29))->Message_1411E8D50::~Message_1411E8D50();
}
