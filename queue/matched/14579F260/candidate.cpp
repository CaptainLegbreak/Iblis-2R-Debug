// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { struct Context; } }
namespace Blizzard { namespace Telemetry { struct Context_ProgramInfo; } }
namespace Blizzard { namespace Telemetry { struct Context_ProgramInfo_SdkInfo; } }
namespace Blizzard { namespace Telemetry { struct Context_ProgramInfo_VersionInfo; } }
struct Object_1457A32C0;
namespace Blizzard { namespace Telemetry { 
struct Context_ProgramInfo
{
    Blizzard::Telemetry::Context_ProgramInfo_SdkInfo* mutable_field100();   // 0x00000001457A38D0
};
}}
namespace Blizzard { namespace Telemetry { 
struct Context
{
    Blizzard::Telemetry::Context_ProgramInfo* mutable_field1();   // 0x000000014515CE10
};
}}
namespace Blizzard { namespace Telemetry { 
struct Context_ProgramInfo_SdkInfo
{
    Blizzard::Telemetry::Context_ProgramInfo_VersionInfo* mutable_field3();   // 0x00000001457A3980
};
}}

extern char const* g_0000000149D0CF28;   // 0x0000000149D0CF28
bool sub_000000014579E980(void*, void*);   // 0x000000014579E980
void sub_00000001457A32C0(Object_1457A32C0*);   // 0x00000001457A32C0
void* sub_00000001457A4290(void*, void*);   // 0x00000001457A4290
void* sub_00000001457A4900(void*, void*);   // 0x00000001457A4900
void* sub_00000001457A4A00(void*);   // 0x00000001457A4A00

// 0x000000014579F260
void sub_000000014579F260(Blizzard::Telemetry::Context* pArg1)
{
    Blizzard::Telemetry::Context_ProgramInfo* pLocal1 = pArg1->mutable_field1();
    Blizzard::Telemetry::Context_ProgramInfo_SdkInfo* pLocal2 = pLocal1->mutable_field100();
    sub_00000001457A4290(pLocal2, (void*)"cpp");
    sub_00000001457A4900(pLocal2, (void*)g_0000000149D0CF28);
    Blizzard::Telemetry::Context_ProgramInfo_VersionInfo* pLocal3 = pLocal2->mutable_field3();
    void* pLocal4 = sub_00000001457A4A00(pLocal2);
    if (!sub_000000014579E980(pLocal4, pLocal3))
        sub_00000001457A32C0((Object_1457A32C0*)pLocal2);
}
