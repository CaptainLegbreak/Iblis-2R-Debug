// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403B7FE0_1;
struct Object_14511BC30;
struct Object_145123EB0;
struct Object_145156060;
struct Object_145158B70;
struct Object_14515E2C0;
struct Object_1451516A0;
struct Object_1451516A0_1;
struct Object_1451516A0_2;
struct Object_1451516A0_3;
struct Object_1451516A0_4;
struct Object_1451516A0_5;
struct Object_1451516A0_6;
struct Object_1451516A0_7;
struct Object_1451516A0_8;
struct Object_1451516A0_9;
struct Object_1451516A0_10;
struct Object_1451516A0_11;
struct Object_1451516A0_12;
struct Object_1451516A0_13;
struct Object_1451516A0_14;
struct Object_1451516A0_15;
struct Object_1451516A0
{
    unsigned char n00;                  // 0x00
};
struct Object_1451516A0_1
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    char _unk0x58[0x90];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0xF];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x1F];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x11F];
    unsigned char n238;                 // 0x238
    char _unk0x239[0x2F];
    unsigned char n268;                 // 0x268
};
struct Object_1451516A0_2
{
    long long _unk0x00[16];
};
struct Object_1451516A0_3
{
    void* _unk0x00[3];
};
struct Object_1451516A0_4
{
    void* _unk0x00[3];
};
struct Object_1451516A0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1451516A0_6
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1451516A0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x9F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                  // 0xB0
};
struct Object_1451516A0_8
{
    void* _unk0x00[6];
};
struct Object_1451516A0_9
{
    long long _unk0x00[4];
};
struct Object_1451516A0_10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451516A0_11
{
    long long _unk0x00[5];
};
struct Object_1451516A0_12
{
    double f00;                         // 0x00
};
struct Object_1451516A0_13
{
};
struct Object_1451516A0_14
{
    int n00;                            // 0x00
};
struct Object_1451516A0_15
{
    long long _unk0x00[5];
};
struct Interface_1451516A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6();
};
struct Interface_1451516A0_1
{
    virtual void vf0(void*);
};
struct Interface_1451516A0_2
{
    virtual void vf0();
    virtual void* vf1(void*);
};
struct Interface_1451516A0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};

namespace Blizzard {
namespace Telemetry {
namespace Standard {
namespace Metric {
struct MetricSet
{
    MetricSet();   // 0x0000000145A14600
    ~MetricSet();   // 0x0000000145A14670
    void* _unk0x00[1];
};
}
}
}
}
namespace Blizzard {
namespace Telemetry {
namespace Standard {
namespace Metric {
struct MetricSet_Metric
{
    void set_field3(int);   // 0x000000014515D4A0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
}
}
}
}
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* begin(void*);   // 0x00000001403B7FC0
void* sub_00000001403B7FE0(Object_1403B7FE0_1*);   // 0x00000001403B7FE0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C90(void*);   // 0x0000000140477C90
void* sub_00000001404782D0(void*);   // 0x00000001404782D0
void* sub_000000014047D7D0(void*, void*);   // 0x000000014047D7D0
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void Trap();   // 0x00000001450398C0
void* sub_0000000145039B60();   // 0x0000000145039B60
bool sub_00000001450D7620(void*, unsigned long long);   // 0x00000001450D7620
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
void* sub_00000001450D86B0(void*);   // 0x00000001450D86B0
void* sub_000000014511BC30(Object_14511BC30*);   // 0x000000014511BC30
void* sub_000000014511DF30(void*);   // 0x000000014511DF30
void* sub_0000000145123EB0(Object_145123EB0*, unsigned long long);   // 0x0000000145123EB0
bool sub_0000000145125680(void*, unsigned long long);   // 0x0000000145125680
unsigned char sub_0000000145156060(Object_145156060*, void*, void*);   // 0x0000000145156060
void* sub_0000000145156250(void*, void*);   // 0x0000000145156250
void sub_0000000145158B70(void*, void*, Object_145158B70*);   // 0x0000000145158B70
void* sub_000000014515C050(void*);   // 0x000000014515C050
void* sub_000000014515C0D0(void*);   // 0x000000014515C0D0
void* sub_000000014515C130(void*);   // 0x000000014515C130
void* sub_000000014515C240(void*);   // 0x000000014515C240
void sub_000000014515C560(void*);   // 0x000000014515C560
void* sub_000000014515C770(void*);   // 0x000000014515C770
void* sub_000000014515C800(void*);   // 0x000000014515C800
int sub_000000014515CD50(void*);   // 0x000000014515CD50
void* sub_000000014515CEA0(void*);   // 0x000000014515CEA0
void sub_000000014515D550(void*, int);   // 0x000000014515D550
void sub_000000014515D590(void*, int);   // 0x000000014515D590
void sub_000000014515DCB0(void*, void*);   // 0x000000014515DCB0
void* sub_000000014515E070(void*, void*);   // 0x000000014515E070
void sub_000000014515E280(void*, void*);   // 0x000000014515E280
void sub_000000014515E2C0(Object_14515E2C0*, double);   // 0x000000014515E2C0
void* sub_000000014515E300(void*, void*);   // 0x000000014515E300
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x00000001451516A0
void sub_00000001451516A0(Object_1451516A0_1* pArg1)
{
    if (!((Object_1451516A0*)sub_000000014511DF30(&pArg1->nF8))->n00 || !((Object_1451516A0*)sub_000000014511DF30(&pArg1->nE8))->n00)
    {
        return;
    }
    void* pLocal1 = (void*)((long long)(int)sub_0000000145039B60() * 1000);
    Object_1451516A0_13 tLocal35 = {};
    Object_1451516A0_2 tLocal2;
    ((Blizzard::Telemetry::Standard::Metric::MetricSet*)(&tLocal2))->Blizzard::Telemetry::Standard::Metric::MetricSet::MetricSet();
    sub_000000014515E280(&tLocal2, pLocal1);
    sub_000000014515D550(&tLocal2, 15);
    void* pLocal3 = &pArg1->n238;
    Object_1451516A0_3 tLocal4;
    sub_000000014047D7D0(pLocal3, &tLocal4);
    Object_1451516A0_4 tLocal5;
    sub_000000014047E220(pLocal3, &tLocal5);
    for (; sub_00000001404777B0(&tLocal4, &tLocal5); sub_00000001404782D0(&tLocal4))
    {
        Object_1451516A0_5* pLocal6 = (Object_1451516A0_5*)sub_0000000140477C90(&tLocal4);
        void* pLocal7 = sub_000000014515C0D0(&tLocal2);
        sub_000000014515E070(pLocal7, &pLocal6->n00);
        sub_000000014515E300(pLocal7, &pLocal6->n28);
    }
    void* pLocal8 = ((Interface_1451516A0*)pArg1->p50)->vf6();
    Object_1451516A0_6* pLocal9 = (Object_1451516A0_6*)sub_000000014515C240(pLocal8);
    void* pLocal10 = sub_000000014515C800(pLocal8);
    for (; pLocal9 != pLocal10; pLocal9 = (Object_1451516A0_6*)(&pLocal9->n10))
    {
        void* pLocal11 = pLocal9;
        void* pLocal12 = &((Object_1451516A0_7*)sub_00000001450D8630(pLocal11))->nA8;
        if (!sub_00000001450D7620(pLocal12, 3))
        {
            continue;
        }
        void* pLocal13 = &((Object_1451516A0_7*)sub_00000001450D8630(pLocal11))->nB0;
        if (!sub_0000000145125680(pLocal13, 31))
        {
            continue;
        }
        void* pLocal14 = &((Object_1451516A0_7*)sub_00000001450D8630(pLocal11))->nB0;
        sub_0000000145123EB0((Object_145123EB0*)pLocal14, 31);
        void* pLocal15 = &((Object_1451516A0_7*)sub_00000001450D8630(pLocal11))->n08;
        Object_1451516A0_8 tLocal17;
        void* pLocal16 = &tLocal17;
        void* pLocal18 = sub_0000000145156250(pLocal16, pLocal15);
        void* pLocal19 = sub_00000001403B7FE0((Object_1403B7FE0_1*)(&pArg1->n268));
        void* pLocal20 = begin(&pArg1->n268);
        unsigned char nLocal21 = sub_0000000145156060((Object_145156060*)pLocal20, pLocal19, pLocal18);
        if (nLocal21)
        {
            continue;
        }
        int nLocal22 = 0;
        void* pLocal23 = sub_00000001450D8630(pLocal11);
        Object_1451516A0_9 tLocal24;
        ((Interface_1451516A0_1*)pLocal23)->vf0(&tLocal24);
        void* pLocal25 = &tLocal24;
        void* pLocal26 = pLocal25;
        Object_1451516A0_10* pLocal27 = (Object_1451516A0_10*)sub_000000014515C130(pLocal26);
        void* pLocal28 = sub_000000014515C770(pLocal26);
        for (; pLocal27 != pLocal28; pLocal27 = (Object_1451516A0_10*)(&pLocal27->n08))
        {
            Object_1451516A0_12* pLocal29 = (Object_1451516A0_12*)pLocal27;
            ++nLocal22;
            void* pLocal30 = sub_000000014515C050(&tLocal2);
            void* pLocal31 = sub_00000001450D8630(pLocal11);
            Object_1451516A0_11 tLocal32;
            sub_000000014515DCB0(pLocal30, ((Interface_1451516A0_2*)pLocal31)->vf1(&tLocal32));
            FreeBuffer(*(Buffer*)(&tLocal32));
            ((Blizzard::Telemetry::Standard::Metric::MetricSet_Metric*)pLocal30)->set_field3(nLocal22);
            sub_000000014515E2C0((Object_14515E2C0*)pLocal30, pLocal29->f00);
            sub_000000014515D590(pLocal30, 15);
            void* pLocal33 = sub_00000001450D86B0(pLocal11);
            void* pLocal34 = sub_000000014515CEA0(pLocal30);
            sub_0000000145158B70(&tLocal35, pLocal34, (Object_145158B70*)pLocal33);
        }
        if (sub_000000014515CD50(&tLocal2) >= ((Object_1451516A0_14*)sub_000000014511BC30((Object_14511BC30*)(&pArg1->n118)))->n00)
        {
            Object_1451516A0_15 tLocal36;
            sub_0000000145691A60(&tLocal2, &tLocal36);
            if (sub_000000014033EFC0(&tLocal36) >= (void*)0x2800)
            {
                Trap();
            }
            ((Interface_1451516A0_3*)pArg1)->vf2(&tLocal2);
            sub_000000014515C560(&tLocal2);
            FreeBuffer(*(Buffer*)(&tLocal36));
        }
    }
    if (sub_000000014515CD50(&tLocal2))
    {
        ((Interface_1451516A0_3*)pArg1)->vf2(&tLocal2);
    }
    ((Blizzard::Telemetry::Standard::Metric::MetricSet*)(&tLocal2))->Blizzard::Telemetry::Standard::Metric::MetricSet::~MetricSet();
}
