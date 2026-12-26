// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct MetricSet;
struct Object_14580C6C0;
struct Object_14580B540;
struct Object_14580B540
{
    long long _unk0x00[16];
};
struct Interface_14580B540
{
    virtual void vf0();
    virtual void* vf1();
    virtual void* vf2();
    virtual void* vf3();
    virtual void* vf4();
    virtual void* vf5();
    virtual void* vf6();
    virtual void* vf7();
    virtual void* vf8();
    virtual void* vf9();
    virtual void* vf10();
    virtual void* vf11();
    virtual void* vf12();
    virtual void* vf13();
    virtual void* vf14();
    virtual void* vf15();
    virtual void* vf16();
};

namespace Blizzard {
namespace Telemetry {
namespace Standard {
namespace Metric {
struct MetricSet
{
    MetricSet();   // 0x0000000145A14600
    MetricSet(MetricSet const&);   // 0x0000000145A146E0
    ~MetricSet();   // 0x0000000145A14670
    void* _unk0x00[1];
};
}
}
}
}
extern void* g_00000001494B2B48;   // 0x00000001494B2B48
extern void* g_00000001494B2BB0;   // 0x00000001494B2BB0
extern void* g_00000001494B2BD0;   // 0x00000001494B2BD0
extern void* g_00000001494B2BF0;   // 0x00000001494B2BF0
extern void* g_00000001494B2C20;   // 0x00000001494B2C20
extern void* g_00000001494B2C40;   // 0x00000001494B2C40
extern void* g_00000001494B2C60;   // 0x00000001494B2C60
extern void* g_00000001494B2C80;   // 0x00000001494B2C80
extern void* g_00000001494B2CA0;   // 0x00000001494B2CA0
extern void* g_00000001494B2CC0;   // 0x00000001494B2CC0
extern void* g_00000001494B2CF0;   // 0x00000001494B2CF0
extern void* g_00000001494B2D10;   // 0x00000001494B2D10
extern void* g_00000001494B2D30;   // 0x00000001494B2D30
extern void* g_00000001494B2D58;   // 0x00000001494B2D58
extern void* g_00000001494B2D78;   // 0x00000001494B2D78
extern void* g_00000001494B2D98;   // 0x00000001494B2D98
void sub_000000014515D550(void*, int);   // 0x000000014515D550
void sub_000000014580BC80(void*, void*, void*);   // 0x000000014580BC80
void sub_000000014580BE30(void*, void*, long long, int);   // 0x000000014580BE30
void sub_000000014580BEB0(void*, void*, void*);   // 0x000000014580BEB0
void sub_000000014580C060(void*, void*, void*, int);   // 0x000000014580C060
void sub_000000014580C6C0(void*, Object_14580C6C0*);   // 0x000000014580C6C0
void* sub_000000014580E360(void*, void*);   // 0x000000014580E360

// 0x000000014580B540
void* sub_000000014580B540(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_14580B540 tLocal1;
    ((Blizzard::Telemetry::Standard::Metric::MetricSet*)(&tLocal1))->Blizzard::Telemetry::Standard::Metric::MetricSet::MetricSet();
    sub_000000014580E360(&tLocal1, pArg2);
    void* pLocal2 = (void*)((char*)pArg4 - (char*)((Interface_14580B540*)pArg3)->vf1());
    sub_000000014515D550(&tLocal1, *(int*)((char*)&pLocal2 + 0));
    sub_000000014580BE30(&tLocal1, g_00000001494B2B48, (long long)pLocal2, 4);
    void* pLocal3 = ((Interface_14580B540*)pArg3)->vf2();
    void* pLocal4 = g_00000001494B2BD0;
    sub_000000014580C060(&tLocal1, pLocal4, pLocal3, 4);
    void* pLocal5 = ((Interface_14580B540*)pArg3)->vf3();
    void* pLocal6 = g_00000001494B2BF0;
    sub_000000014580C060(&tLocal1, pLocal6, pLocal5, 4);
    void* pLocal7 = ((Interface_14580B540*)pArg3)->vf4();
    void* pLocal8 = g_00000001494B2C20;
    sub_000000014580C060(&tLocal1, pLocal8, pLocal7, 4);
    void* pLocal9 = ((Interface_14580B540*)pArg3)->vf13();
    void* pLocal10 = g_00000001494B2C40;
    sub_000000014580BEB0(&tLocal1, pLocal10, pLocal9);
    void* pLocal11 = ((Interface_14580B540*)pArg3)->vf14();
    void* pLocal12 = g_00000001494B2C60;
    sub_000000014580BC80(&tLocal1, pLocal12, pLocal11);
    void* pLocal13 = ((Interface_14580B540*)pArg3)->vf15();
    void* pLocal14 = g_00000001494B2C80;
    sub_000000014580BEB0(&tLocal1, pLocal14, pLocal13);
    void* pLocal15 = ((Interface_14580B540*)pArg3)->vf16();
    void* pLocal16 = g_00000001494B2CA0;
    sub_000000014580BEB0(&tLocal1, pLocal16, pLocal15);
    void* pLocal17 = ((Interface_14580B540*)pArg3)->vf5();
    void* pLocal18 = g_00000001494B2CC0;
    sub_000000014580C060(&tLocal1, pLocal18, pLocal17, 4);
    void* pLocal19 = ((Interface_14580B540*)pArg3)->vf6();
    void* pLocal20 = g_00000001494B2CF0;
    sub_000000014580C060(&tLocal1, pLocal20, pLocal19, 4);
    void* pLocal21 = ((Interface_14580B540*)pArg3)->vf7();
    void* pLocal22 = g_00000001494B2D10;
    sub_000000014580C060(&tLocal1, pLocal22, pLocal21, 4);
    void* pLocal23 = ((Interface_14580B540*)pArg3)->vf8();
    void* pLocal24 = g_00000001494B2D30;
    sub_000000014580C060(&tLocal1, pLocal24, pLocal23, 4);
    void* pLocal25 = ((Interface_14580B540*)pArg3)->vf9();
    void* pLocal26 = g_00000001494B2D58;
    sub_000000014580C060(&tLocal1, pLocal26, pLocal25, 4);
    void* pLocal27 = ((Interface_14580B540*)pArg3)->vf10();
    void* pLocal28 = g_00000001494B2D78;
    sub_000000014580C060(&tLocal1, pLocal28, pLocal27, 4);
    void* pLocal29 = ((Interface_14580B540*)pArg3)->vf11();
    void* pLocal30 = g_00000001494B2D98;
    sub_000000014580C060(&tLocal1, pLocal30, pLocal29, 4);
    void* pLocal31 = ((Interface_14580B540*)pArg3)->vf12();
    void* pLocal32 = g_00000001494B2BB0;
    sub_000000014580C060(&tLocal1, pLocal32, pLocal31, 4);
    sub_000000014580C6C0(&tLocal1, (Object_14580C6C0*)pArg3);
    ((Blizzard::Telemetry::Standard::Metric::MetricSet*)pArg1)->Blizzard::Telemetry::Standard::Metric::MetricSet::MetricSet(*(Blizzard::Telemetry::Standard::Metric::MetricSet const*)(&tLocal1));
    ((Blizzard::Telemetry::Standard::Metric::MetricSet*)(&tLocal1))->Blizzard::Telemetry::Standard::Metric::MetricSet::~MetricSet();
    return pArg1;
}
