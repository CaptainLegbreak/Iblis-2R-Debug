// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B33DD0;
struct RPCMethodConfig;
struct Object_144B32C80;
struct Object_144B32C80_1;
struct Object_144B32C80_2;
struct Object_144B32C80_3;
struct Object_144B32C80_4;
struct Object_144B32C80_5;
struct Object_144B32C80_6;
struct Object_144B32C80_7;
struct Object_144B32C80
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_144B32C80_1
{
    void* _unk0x00[3];
};
struct Object_144B32C80_2
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int _unk0x44;
    void* _unk0x48[4];
    unsigned char n68;                  // 0x68
    unsigned char _unk0x69;
    unsigned short _unk0x6A;
    int _unk0x6C;
    void* _unk0x70[2];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[2];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[4];
};
struct Object_144B32C80_3
{
    long long _unk0x00[3];
};
struct Object_144B32C80_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144B32C80_5
{
    void* _unk0x00[3];
};
struct Object_144B32C80_6
{
    long long _unk0x00[14];
};
struct Object_144B32C80_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

namespace bgs {
namespace protocol {
namespace config {
struct RPCMethodConfig
{
    void MergeFrom(RPCMethodConfig const&);   // 0x0000000144E28260
    void* _unk0x00[1];
};
}
}
}
void sub_0000000144AD21C0(void*);   // 0x0000000144AD21C0
void sub_0000000144AD21F0(void*);   // 0x0000000144AD21F0
void sub_0000000144AD2610(void*);   // 0x0000000144AD2610
void* sub_0000000144B33480(void*, void*, void*);   // 0x0000000144B33480
void* sub_0000000144B334F0(void*, void*, void*);   // 0x0000000144B334F0
void sub_0000000144B33B00(void*, void*, void*);   // 0x0000000144B33B00
void* sub_0000000144B33DD0(Object_144B33DD0*, void*, void*);   // 0x0000000144B33DD0
void* sub_0000000144B34790(void*);   // 0x0000000144B34790
bool sub_0000000144B347E0(void*, void*);   // 0x0000000144B347E0
bool sub_0000000144B34830(void*, void*);   // 0x0000000144B34830
void* sub_0000000144B34980(void*);   // 0x0000000144B34980
void* sub_0000000144B349B0(void*);   // 0x0000000144B349B0
void* sub_0000000144B35630(void*, void*);   // 0x0000000144B35630
void* sub_0000000144B35710(void*, void*);   // 0x0000000144B35710
void sub_0000000144B357F0(void*, void*, void*);   // 0x0000000144B357F0
void* sub_0000000144B35AB0(void*, void*, void*);   // 0x0000000144B35AB0

// 0x0000000144B32C80
void sub_0000000144B32C80(Object_144B32C80* pArg1, int nArg2, int nArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n80;
    Object_144B32C80_1 tLocal2;
    sub_0000000144B357F0(pLocal1, &tLocal2, &nArg2);
    void* pLocal3 = &pArg1->n80;
    Object_144B32C80_2 tLocal4;
    if (sub_0000000144B347E0(&tLocal2, sub_0000000144B35630(pLocal3, &tLocal4.n68)))
    {
        void* pLocal5 = &pArg1->n80;
        sub_0000000144B33B00(pLocal5, &tLocal4.n20, sub_0000000144B334F0(&tLocal4.n40, &nArg2, sub_0000000144B34790(&tLocal4)));
        sub_0000000144AD21C0(&tLocal4.n40);
        sub_0000000144AD2610(&tLocal4);
        *(Object_144B32C80_3*)(&tLocal2) = *(Object_144B32C80_3*)(&tLocal4.n20);
    }
    void* pLocal6 = &((Object_144B32C80_4*)sub_0000000144B34980(&tLocal2))->n08;
    Object_144B32C80_5 tLocal7;
    sub_0000000144B35AB0(pLocal6, &tLocal7, &nArg3);
    void* pLocal8 = &((Object_144B32C80_4*)sub_0000000144B34980(&tLocal2))->n08;
    if (sub_0000000144B34830(&tLocal7, sub_0000000144B35710(pLocal8, &tLocal4.n80)))
    {
        void* pLocal9 = &((Object_144B32C80_4*)sub_0000000144B34980(&tLocal2))->n08;
        Object_144B32C80_6 tLocal11;
        void* pLocal10 = sub_0000000144B33480(&tLocal11, &nArg3, pArg4);
        sub_0000000144B33DD0((Object_144B33DD0*)pLocal9, &tLocal4.n98, pLocal10);
        sub_0000000144AD21F0(&tLocal11);
        return;
    }
    void* pLocal12 = &((Object_144B32C80_7*)sub_0000000144B349B0(&tLocal7))->n08;
    ((bgs::protocol::config::RPCMethodConfig*)pLocal12)->MergeFrom(*(bgs::protocol::config::RPCMethodConfig const*)pArg4);
}
