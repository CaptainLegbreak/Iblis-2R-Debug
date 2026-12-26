// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_143CC3240;
struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451B5580;
struct Object_1451B7270;
struct Object_1451B7F40;
struct Object_1451B84D0;
struct Object_1451BA950;
struct Object_1451BA950_1;
struct Object_1451BA950_2;
struct Object_1451BA950_3;
struct Object_1451BA950_4;
struct Object_1451BA950_5;
struct Object_1451BA950_6;
struct Object_1451BA950_7;
struct Object_1451BA950_8;
struct Object_1451BA950_9;
struct Object_1451BA950_10;
struct Object_1451BA950_11;
struct Object_1451BA950_12;
struct Object_1451BA950
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    Object_1451BA950_2* p10;            // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x7F];
    unsigned char n110;                 // 0x110
};
struct Object_1451BA950_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x20];
    void* p30;                          // 0x30
};
struct Alloc
{
    Alloc();   // 0x0000000140335370
};
struct Name
{
    Name(const char*, const Alloc& = Alloc());   // 0x00000001403353E0
    ~Name();   // 0x0000000140335510
    long long a00[5];
};
struct Status
{
    Status(int, int);   // 0x00000001451B5070
    void* p00;
};
struct Reply
{
    Reply(Status, unsigned long long, void*);   // 0x00000001451B5580
    ~Reply();   // 0x00000001451B60F0
    void* a00[6];
};
struct Object_1451BA950_2
{
    virtual void vf0();
    virtual void vf1(const Name&, void*, unsigned long long, unsigned long long, unsigned long long);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Name vf6(const Name&, unsigned long long, void*);
};
struct alignas(8) Object_1451BA950_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x2F];
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x27];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x27];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x27];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x27];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x27];
    unsigned char n178;                 // 0x178
    char _unk0x179[0x27];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x27];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x67];
    unsigned char n230;                 // 0x230
    char _unk0x231[0x97];
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x67];
    unsigned char n330;                 // 0x330
    char _unk0x331[0x97];
    unsigned char n3C8;                 // 0x3C8
    char _unk0x3C9[0x67];
    unsigned char n430;                 // 0x430
    char _unk0x431[0x97];
    unsigned char n4C8;                 // 0x4C8
    char _unk0x4C9[0x67];
    unsigned char n530;                 // 0x530
    char _unk0x531[0x97];
};
struct Object_1451BA950_3_s0
{
    void* _p0;
    void* _p8;
};
struct Object_1451BA950_3_s10
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    void* _p8;
    void* _p10;
};
struct Object_1451BA950_3_s28
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    void* _p8;
    void* _p10;
};
struct Object_1451BA950_3_s40
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    void* _p8;
    void* _p10;
    void* _p18;
    void* _p20;
    void* _p28;
};
struct Object_1451BA950_3_s70
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    void* _p8;
    void* _p10;
    void* _p18;
    void* _p20;
    void* _p28;
};
struct Object_1451BA950_3_sA0
{
    int n00;   // 0x00
    int n04;   // 0x04
    int n08;   // 0x08
};
struct Object_1451BA950_3_sB0
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
};
struct Object_1451BA950_3_sD8
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
};
struct Object_1451BA950_3_s100
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
};
struct Object_1451BA950_3_s128
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
};
struct Object_1451BA950_3_s150
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
};
struct Object_1451BA950_3_s178
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
};
struct Object_1451BA950_3_s1A0
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
};
struct Object_1451BA950_3_s1C8
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
    long long _p28;
    long long _p30;
    long long _p38;
    long long _p40;
    long long _p48;
    long long _p50;
    long long _p58;
    long long _p60;
    unsigned char n68;   // 0x68
    char _p69;
    short _p6A;
    int _p6C;
    long long _p70;
    long long _p78;
    long long _p80;
    long long _p88;
    long long _p90;
    long long _p98;
    long long _pA0;
    long long _pA8;
    long long _pB0;
    long long _pB8;
    long long _pC0;
    long long _pC8;
    long long _pD0;
    long long _pD8;
    long long _pE0;
    long long _pE8;
    long long _pF0;
    long long _pF8;
};
struct Object_1451BA950_3_s2C8
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
    long long _p28;
    long long _p30;
    long long _p38;
    long long _p40;
    long long _p48;
    long long _p50;
    long long _p58;
    long long _p60;
    unsigned char n68;   // 0x68
    char _p69;
    short _p6A;
    int _p6C;
    long long _p70;
    long long _p78;
    long long _p80;
    long long _p88;
    long long _p90;
    long long _p98;
    long long _pA0;
    long long _pA8;
    long long _pB0;
    long long _pB8;
    long long _pC0;
    long long _pC8;
    long long _pD0;
    long long _pD8;
    long long _pE0;
    long long _pE8;
    long long _pF0;
    long long _pF8;
};
struct Object_1451BA950_3_s3C8
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
    long long _p28;
    long long _p30;
    long long _p38;
    long long _p40;
    long long _p48;
    long long _p50;
    long long _p58;
    long long _p60;
    unsigned char n68;   // 0x68
    char _p69;
    short _p6A;
    int _p6C;
    long long _p70;
    long long _p78;
    long long _p80;
    long long _p88;
    long long _p90;
    long long _p98;
    long long _pA0;
    long long _pA8;
    long long _pB0;
    long long _pB8;
    long long _pC0;
    long long _pC8;
    long long _pD0;
    long long _pD8;
    long long _pE0;
    long long _pE8;
    long long _pF0;
    long long _pF8;
};
struct Object_1451BA950_3_s4C8
{
    unsigned char n00;   // 0x00
    char _p1;
    short _p2;
    int _p4;
    long long _p8;
    long long _p10;
    long long _p18;
    long long _p20;
    long long _p28;
    long long _p30;
    long long _p38;
    long long _p40;
    long long _p48;
    long long _p50;
    long long _p58;
    long long _p60;
    unsigned char n68;   // 0x68
    char _p69;
    short _p6A;
    int _p6C;
    long long _p70;
    long long _p78;
    long long _p80;
    long long _p88;
    long long _p90;
    long long _p98;
    long long _pA0;
    long long _pA8;
    long long _pB0;
    long long _pB8;
    long long _pC0;
    long long _pC8;
    long long _pD0;
    long long _pD8;
    long long _pE0;
    long long _pE8;
    long long _pF0;
    long long _pF8;
};
struct Object_1451BA950_4
{
    void* _unk0x00[2];
};
struct Object_1451BA950_5
{
    int _unk0x00[3];
};
struct Object_1451BA950_6
{
    void* _unk0x00[3];
};
struct Object_1451BA950_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1451BA950_8
{
    void* _unk0x00[3];
};
struct Object_1451BA950_9
{
    void* p00;                          // 0x00
};
struct Object_1451BA950_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7F];
    unsigned char n88;                  // 0x88
};
struct Object_1451BA950_11
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_1451BA950_12
{
    void* _unk0x00[2];
};
struct Interface_1451BA950
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int, int, void*, void*, int);
    virtual void vf6(int, int, void*, unsigned char, unsigned char);
};
struct Interface_1451BA950_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual bool vf19(void*, unsigned char);
};
struct Interface_1451BA950_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, int, int);
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
extern char g_000000014B89BDF0[];   // 0x000000014B89BDF0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void Trap();   // 0x00000001450398C0
void* sub_00000001450D7350(void*, unsigned char);   // 0x00000001450D7350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void* sub_00000001451B1B30(void*, void*);   // 0x00000001451B1B30
void sub_00000001451B2C90(void*, void*);   // 0x00000001451B2C90
void* sub_00000001451B2E40(void*, void*, void*);   // 0x00000001451B2E40
void sub_00000001451B2E80(void*, void*);   // 0x00000001451B2E80
void sub_00000001451B2F20(void*, void*, void*, void*);   // 0x00000001451B2F20
void* sub_00000001451B3110(void*, void*, void*);   // 0x00000001451B3110
void sub_00000001451B5EA0(void*);   // 0x00000001451B5EA0
bool sub_00000001451B6660(void*, void*);   // 0x00000001451B6660
bool sub_00000001451B6840(void*, void*);   // 0x00000001451B6840
void* sub_00000001451B7270(Object_1451B7270*, void*);   // 0x00000001451B7270
void* sub_00000001451B75F0(void*);   // 0x00000001451B75F0
void* sub_00000001451B7670(void*);   // 0x00000001451B7670
void* sub_00000001451B7760(void*);   // 0x00000001451B7760
bool sub_00000001451B7F40(Object_1451B7F40**);   // 0x00000001451B7F40
int sub_00000001451B84D0(Object_1451B84D0*);   // 0x00000001451B84D0
bool sub_00000001451B8740(void*);   // 0x00000001451B8740
int sub_00000001451B8C50(void*);   // 0x00000001451B8C50
void sub_00000001451B90D0(void*, void*);   // 0x00000001451B90D0
void sub_00000001451B9250(void*, void*, void*);   // 0x00000001451B9250
void* sub_00000001451BA8F0(void*, void*);   // 0x00000001451BA8F0
void* sub_00000001451BDF90(int, int);   // 0x00000001451BDF90
void* sub_00000001451C7000(void*);   // 0x00000001451C7000
void* sub_00000001451C7790(void*, void*);   // 0x00000001451C7790
void sub_00000001451C9770(void*, void*, void*);   // 0x00000001451C9770
int sub_00000001451CA570(void*);   // 0x00000001451CA570
int sub_00000001451CC660(void*);   // 0x00000001451CC660
int sub_00000001451CCAF0(void*);   // 0x00000001451CCAF0
int sub_00000001451CCCD0(void*);   // 0x00000001451CCCD0
int sub_00000001451CCCF0(void*);   // 0x00000001451CCCF0
bool sub_00000001456913A0(void*, void*, int);   // 0x00000001456913A0

union Buf_nLocal30
{
    int v;
    char a[8];
};

struct Ck_tnLocal30 { bool a, b; };

// 0x00000001451BA950
void sub_00000001451BA950(Object_1451BA950* pArg1, void* pArg2, void* pArg3)
{
    Object_1451BA950_3_s0 tLocal7_0;
    Object_1451BA950_3_s10 tLocal7_10;
    Object_1451BA950_3_s28 tLocal7_28;
    Object_1451BA950_3_sA0 tLocal7_A0;
    Object_1451BA950_3_s100 tLocal7_100;
    Object_1451BA950_3_s150 tLocal7_150;
    Object_1451BA950_3_s178 tLocal7_178;
    Object_1451BA950_3_s1A0 tLocal7_1A0;
    Object_1451BA950_3_s1C8 tLocal7_1C8;
    Object_1451BA950_3_s2C8 tLocal7_2C8;
    Object_1451BA950_3_s3C8 tLocal7_3C8;
    Object_1451BA950_3_s4C8 tLocal7_4C8;
    pArg1->p10->vf1({ "ws" }, sub_00000001451C7000(pArg2), (unsigned int)sub_00000001451CCCD0(pArg2), (unsigned int)sub_00000001451CC660(pArg2), (unsigned int)sub_00000001451CA570(pArg2));
    int nLocal9 = sub_00000001451CC660(pArg2);
    int nLocal10 = sub_00000001451CA570(pArg2);
    void* pLocal11 = sub_00000001451BDF90(nLocal9, nLocal10);
    Object_1451BA950_4 tLocal13;
    int nLocal12 = sub_00000001451B84D0((Object_1451B84D0*)sub_00000001451B2E40(&tLocal13, &pArg1->n110, &pLocal11));
    tLocal7_A0.n00 = nLocal9;
    tLocal7_A0.n04 = nLocal10;
    tLocal7_A0.n08 = nLocal12;
    void* pLocal14 = &pArg1->n90;
    void* pLocal15 = (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2);
    *(Object_1451BA950_3_sA0*)sub_00000001451B7270((Object_1451B7270*)pLocal14, &pLocal15) = tLocal7_A0;
    void* pLocal16 = &pArg1->n50;
    Object_1451BA950_6 tLocal17;
    sub_00000001451C9770(pLocal16, &tLocal17, &pLocal11);
    void* pLocal18 = &pArg1->n50;
    unsigned char nLocal19 = (unsigned char)sub_00000001451B6840(&tLocal17, sub_00000001451C7790(pLocal18, &tLocal7_10.n00));
    int nLocal20 = sub_00000001451B8C50(sub_00000001451B3110(&tLocal7_0, &pLocal11, &pArg1->n110));
    ((Interface_1451BA950*)pArg1->p18)->vf5(nLocal9, nLocal10, sub_00000001451BA8F0(pArg1, (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2)), (void*)(unsigned long long)(unsigned int)sub_00000001451CCAF0(pArg2), nLocal20);
    if (((Object_1451BA950_7*)sub_000000014511DF30(&pArg1->n28))->n00 && pArg1->n24 != sub_00000001451CCCF0(pArg2))
    {
        nLocal19 = 0;
    }
    if (!((Interface_1451BA950_1*)pArg1)->vf19(pArg2, nLocal19))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal7_1C8.n00), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 656);
            void* pLocal21 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal7_1C8.n68, sub_00000001451B1B30(&tLocal7_100.n00, pArg1)), (void*)" Dropped request due to pre filter (");
            void* pLocal22 = sub_00000001403BD1A0(sub_00000001450D7350(pLocal21, nLocal19), (void*)") [S: ");
            void* pLocal23 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal22, nLocal9), (void*)", M: ");
            sub_00000001403BD1A0(sub_0000000144A359F0(pLocal23, nLocal10), (void*)"]");
            FreeBuffer(*(Buffer*)(&tLocal7_100.n00));
            sub_0000000145127F90((Object_145127F90*)(&tLocal7_1C8.n00));
        }
        pArg1->p10->vf6({ "ws" }, (unsigned int)sub_00000001451CCCD0(pArg2), sub_0000000143CC3240((Object_143CC3240*)&(const Status&)Status(6, 14)));
        ((Interface_1451BA950*)pArg1->p18)->vf6(nLocal9, nLocal10, sub_00000001451BA8F0(pArg1, (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2)), 1, 0);
        return;
    }
    Ck_tnLocal30 tnLocal30;
    ((Interface_1451BA950_2*)pArg1->p08)->vf2(&tnLocal30, nLocal9, nLocal10);
    void* pLocal31 = &tnLocal30;
    void* pLocal32;
    sub_00000001451B2E80(&pLocal32, pLocal31);
    void* pLocal33 = &pLocal32;
    void* pLocal34;
    sub_00000001451B2C90(&pLocal34, pLocal31);
    void* pLocal35 = &pLocal34;
    Object_1451BA950_8 tLocal36;
    sub_00000001451B2F20(&tLocal36, pArg1, pLocal35, pLocal33);
    void* pLocal37 = &tLocal36;
    if (sub_00000001451B8740(pLocal37))
    {
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal7_2C8.n00), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 681);
            void* pLocal38 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal7_2C8.n68, sub_00000001451B1B30(&tLocal7_150.n00, pArg1)), (void*)" Dropped request due to rate limiting. token=");
            int nLocal39 = sub_00000001451CCCD0(pArg2);
            void* pLocal40 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal38, nLocal39), (void*)" service=");
            void* pLocal41 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal40, nLocal9), (void*)" method=");
            sub_0000000144A359F0(pLocal41, nLocal10);
            FreeBuffer(*(Buffer*)(&tLocal7_150.n00));
            sub_0000000145127F90((Object_145127F90*)(&tLocal7_2C8.n00));
        }
        ((Interface_1451BA950_1*)pArg1)->vf2((void*)&(const Reply&)Reply({ 6, 8 }, (unsigned int)sub_00000001451CCCD0(pArg2), g_000000014B89BDF0));
        return;
    }
    if (sub_00000001451B7F40((Object_1451B7F40**)pLocal35) && sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 1 && sub_00000001451276A0(1))
    {
        sub_0000000145127D70((Object_145127D70*)(&tLocal7_3C8.n00), g_000000014B89BC88, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 688);
        void* pLocal43 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal7_3C8.n68, sub_00000001451B1B30(&tLocal7_178.n00, pArg1)), (void*)" Request would have been dropped due to rate limiting. token=");
        int nLocal44 = sub_00000001451CCCD0(pArg2);
        void* pLocal45 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal43, nLocal44), (void*)" service=");
        void* pLocal46 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal45, nLocal9), (void*)" method=");
        sub_0000000144A359F0(pLocal46, nLocal10);
        FreeBuffer(*(Buffer*)(&tLocal7_178.n00));
        sub_0000000145127F90((Object_145127F90*)(&tLocal7_3C8.n00));
    }
    void* pLocal47 = &pArg1->n50;
    if (sub_00000001451B6660(&tLocal17, sub_00000001451C7790(pLocal47, &tLocal7_28.n00)))
    {
        if (true)
        {
            Trap();
        }
        if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            sub_0000000145127D70((Object_145127D70*)(&tLocal7_4C8.n00), g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_transport.cpp", 694);
            void* pLocal48 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal7_4C8.n68, sub_00000001451B1B30(&tLocal7_1A0.n00, pArg1)), (void*)" Dropped request due to unknown service and method. token=");
            int nLocal49 = sub_00000001451CCCD0(pArg2);
            void* pLocal50 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal48, nLocal49), (void*)" service=");
            void* pLocal51 = sub_00000001403BD1A0(sub_0000000144A359F0(pLocal50, nLocal9), (void*)" method=");
            sub_0000000144A359F0(pLocal51, nLocal10);
            FreeBuffer(*(Buffer*)(&tLocal7_1A0.n00));
            sub_0000000145127F90((Object_145127F90*)(&tLocal7_4C8.n00));
        }
        ((Interface_1451BA950_1*)pArg1)->vf2((void*)&(const Reply&)Reply({ 6, 3 }, (unsigned int)sub_00000001451CCCD0(pArg2), g_000000014B89BDF0));
        return;
    }
    Object_1451BA950_11* pLocal53 = (Object_1451BA950_11*)(&((Object_1451BA950_10*)sub_00000001451B7670(&tLocal17))->n08);
    void* pLocal54 = &pLocal53->nD0;
    Object_1451BA950_12 tLocal55;
    sub_00000001451B90D0(pLocal54, &tLocal55);
    if (pArg3)
    {
        void* pLocal56 = sub_00000001451B75F0(&tLocal55);
        int nLocal57 = sub_00000001451CCAF0(pArg2);
        unsigned char nLocal58 = (unsigned char)sub_00000001456913A0(pLocal56, pArg3, nLocal57);
        if (!nLocal58)
        {
            Trap();
        }
    }
    else
    {
        if (sub_00000001451CCAF0(pArg2))
        {
            Trap();
        }
    }
    void* pLocal59 = &((Object_1451BA950_10*)sub_00000001451B7670(&tLocal17))->n88;
    void* pLocal60 = sub_00000001451B7760(&tLocal55);
    void* pLocal61 = (void*)(unsigned long long)(unsigned int)sub_00000001451CCCD0(pArg2);
    sub_00000001451B9250(pLocal59, pLocal61, pLocal60);
    sub_00000001451B5EA0(&tLocal55);
}
