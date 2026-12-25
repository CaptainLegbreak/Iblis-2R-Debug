// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Standard { namespace Metric { enum MetricSet_AggType : int; } } } }
namespace Blizzard { namespace Telemetry { namespace Standard { namespace Metric { struct MetricSet_Metric; } } } }
struct Object_14515E2C0;
namespace Blizzard { namespace Telemetry { namespace Standard { namespace Metric { 
struct MetricSet_Metric
{
    void set_field3(Blizzard::Telemetry::Standard::Metric::MetricSet_AggType);   // 0x000000014515D4A0
};
}}}}

void* sub_000000014515C050(void*);   // 0x000000014515C050
void sub_000000014515E2C0(Object_14515E2C0*, double);   // 0x000000014515E2C0
void* sub_00000001457C9CA0(void*, void*);   // 0x00000001457C9CA0

// 0x000000014580BE30
void sub_000000014580BE30(void* pArg1, void* pArg2, long long nArg3, int nArg4)
{
    if (nArg3 != 0)
    {
        Object_14515E2C0* pLocal1 = (Object_14515E2C0*)sub_000000014515C050(pArg1);
        sub_00000001457C9CA0(pLocal1, pArg2);
        sub_000000014515E2C0(pLocal1, (double)nArg3);
        ((Blizzard::Telemetry::Standard::Metric::MetricSet_Metric*)pLocal1)->set_field3((Blizzard::Telemetry::Standard::Metric::MetricSet_AggType)nArg4);
    }
}
