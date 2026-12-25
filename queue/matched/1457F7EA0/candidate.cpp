// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { struct Context; } }
namespace Blizzard { namespace Telemetry { struct Envelope; } }
struct Object_1457F7EA0;
struct Object_1457F7EA0
{
    char _unk0x00[0xE8];
    int nE8;                                // 0xE8
    char _unk0xEC[0x4];
    unsigned char nF0;                      // 0xF0
};
namespace Blizzard { namespace Telemetry { 
struct Envelope
{
    Blizzard::Telemetry::Context* mutable_field1();   // 0x00000001457AAB60
};
}}

void* sub_00000001457AA4A0(void*);   // 0x00000001457AA4A0
bool sub_00000001457F9DB0(void*);   // 0x00000001457F9DB0
void sub_00000001457FA960(void*, int);   // 0x00000001457FA960

// 0x00000001457F7EA0
void sub_00000001457F7EA0(Object_1457F7EA0* pArg1)
{
    ++pArg1->nE8;
    if (sub_00000001457F9DB0(&pArg1->nF0))
    {
        Blizzard::Telemetry::Context* pLocal1 = ((Blizzard::Telemetry::Envelope*)sub_00000001457AA4A0(&pArg1->nF0))->mutable_field1();
        int nLocal2 = pArg1->nE8;
        sub_00000001457FA960(pLocal1, nLocal2);
    }
}
