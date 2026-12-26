// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14515E2C0;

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
void* sub_000000014515C050(void*);   // 0x000000014515C050
void sub_000000014515E2C0(Object_14515E2C0*, double);   // 0x000000014515E2C0
void* sub_00000001457C9CA0(void*, void*);   // 0x00000001457C9CA0

// 0x000000014580C060
void sub_000000014580C060(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (pArg3)
    {
        void* pLocal1 = sub_000000014515C050(pArg1);
        sub_00000001457C9CA0(pLocal1, pArg2);
        sub_000000014515E2C0((Object_14515E2C0*)pLocal1, (double)(unsigned long long)pArg3);
        ((Blizzard::Telemetry::Standard::Metric::MetricSet_Metric*)pLocal1)->set_field3(nArg4);
    }
}
