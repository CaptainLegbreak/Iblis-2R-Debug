// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct MetricSet;
struct Object_14515E2C0;
struct Object_1457C9220;
struct Object_1457C8F40;
struct Object_1457C8F40
{
    long long _unk0x00[16];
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
extern void* g_00000001494A51E0;   // 0x00000001494A51E0
extern void* g_00000001494A51F0;   // 0x00000001494A51F0
void* sub_000000014515C050(void*);   // 0x000000014515C050
void sub_000000014515E2C0(Object_14515E2C0*, double);   // 0x000000014515E2C0
void* sub_00000001457C9150(void*);   // 0x00000001457C9150
void sub_00000001457C9220(void*, Object_1457C9220*);   // 0x00000001457C9220
void* sub_00000001457C9CA0(void*, void*);   // 0x00000001457C9CA0
void* sub_000000014580E360(void*, void*);   // 0x000000014580E360

// 0x00000001457C8F40
void* sub_00000001457C8F40(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1457C8F40 tLocal1;
    ((Blizzard::Telemetry::Standard::Metric::MetricSet*)(&tLocal1))->Blizzard::Telemetry::Standard::Metric::MetricSet::MetricSet();
    sub_000000014580E360(&tLocal1, pArg2);
    void* pLocal2 = sub_000000014515C050(&tLocal1);
    sub_00000001457C9CA0(pLocal2, g_00000001494A51E0);
    sub_000000014515E2C0((Object_14515E2C0*)pLocal2, 1.0);
    ((Blizzard::Telemetry::Standard::Metric::MetricSet_Metric*)pLocal2)->set_field3(4);
    sub_00000001457C9150(pLocal2);
    void* pLocal3 = sub_000000014515C050(&tLocal1);
    sub_00000001457C9CA0(pLocal3, g_00000001494A51F0);
    sub_000000014515E2C0((Object_14515E2C0*)pLocal3, 1.0);
    ((Blizzard::Telemetry::Standard::Metric::MetricSet_Metric*)pLocal3)->set_field3(4);
    sub_00000001457C9220(pLocal3, (Object_1457C9220*)pArg3);
    ((Blizzard::Telemetry::Standard::Metric::MetricSet*)pArg1)->Blizzard::Telemetry::Standard::Metric::MetricSet::MetricSet(*(Blizzard::Telemetry::Standard::Metric::MetricSet const*)(&tLocal1));
    ((Blizzard::Telemetry::Standard::Metric::MetricSet*)(&tLocal1))->Blizzard::Telemetry::Standard::Metric::MetricSet::~MetricSet();
    return pArg1;
}
