// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { struct Context; } }
namespace Blizzard { namespace Telemetry { struct Context_ProgramInfo; } }
namespace Blizzard { namespace Telemetry { 
struct Context
{
    Blizzard::Telemetry::Context_ProgramInfo* mutable_field1();   // 0x000000014515CE10
    char _unk0x00[0xB0];
};
}}

extern void* g_000000014949B3A0;   // 0x000000014949B3A0
void* sub_00000001457A40B0(void*, void*);   // 0x00000001457A40B0
void* sub_0000000145A05BF0(void*);   // 0x0000000145A05BF0
void sub_0000000145A05C40(void*);   // 0x0000000145A05C40
void* sub_0000000145A05C90(void*, void*);   // 0x0000000145A05C90

// 0x000000014579FCC0
void* sub_000000014579FCC0(void* pArg1)
{
    Blizzard::Telemetry::Context tLocal1;
    sub_0000000145A05BF0(&tLocal1);
    Blizzard::Telemetry::Context_ProgramInfo* pLocal2 = (&tLocal1)->mutable_field1();
    void* pLocal3 = g_000000014949B3A0;
    sub_00000001457A40B0(pLocal2, pLocal3);
    sub_0000000145A05C90(pArg1, &tLocal1);
    sub_0000000145A05C40(&tLocal1);
    return pArg1;
}
