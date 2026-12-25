// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { struct Context; } }
namespace Blizzard { namespace Telemetry { struct Envelope; } }
struct Object_1457A91A0;
struct Object_1457AAA10;
struct Object_1457A91A0
{
    void* _unk0x00[3];
};
namespace Blizzard { namespace Telemetry { 
struct Context
{
    void MergeFrom(Blizzard::Telemetry::Context const&);   // 0x0000000145A06020
};
}}
namespace Blizzard { namespace Telemetry { 
struct Envelope
{
    Blizzard::Telemetry::Context* mutable_field1();   // 0x00000001457AAB60
};
}}

void sub_000000014579F130(void*);   // 0x000000014579F130
void* sub_00000001457A9D80(void*);   // 0x00000001457A9D80
void* sub_00000001457AA180(void*, void*);   // 0x00000001457AA180
void sub_00000001457AA370(void*);   // 0x00000001457AA370
bool sub_00000001457AA440(void*);   // 0x00000001457AA440
void* sub_00000001457AA4A0(void*);   // 0x00000001457AA4A0
void* sub_00000001457AA520(void*);   // 0x00000001457AA520
void sub_00000001457AAA10(Object_1457AAA10*);   // 0x00000001457AAA10
void* sub_00000001457AAFB0(void*, void*);   // 0x00000001457AAFB0
void* sub_00000001457AB060(void*, void*);   // 0x00000001457AB060
void sub_0000000145A05FD0(void*, void*);   // 0x0000000145A05FD0

// 0x00000001457A91A0
void* sub_00000001457A91A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1457A91A0 tLocal1;
    sub_00000001457A9D80(&tLocal1);
    Blizzard::Telemetry::Context* pLocal2 = ((Blizzard::Telemetry::Envelope*)sub_00000001457AA4A0(&tLocal1))->mutable_field1();
    sub_0000000145A05FD0(pLocal2, pArg4);
    if (sub_00000001457AA440(pArg5))
    {
        Blizzard::Telemetry::Context* pLocal3 = ((Blizzard::Telemetry::Envelope*)sub_00000001457AA4A0(&tLocal1))->mutable_field1();
        Blizzard::Telemetry::Context* pLocal4 = (Blizzard::Telemetry::Context*)sub_00000001457AA520(pArg5);
        pLocal3->MergeFrom(*pLocal4);
        sub_000000014579F130(((Blizzard::Telemetry::Envelope*)sub_00000001457AA4A0(&tLocal1))->mutable_field1());
    }
    sub_00000001457AAA10((Object_1457AAA10*)((Blizzard::Telemetry::Envelope*)sub_00000001457AA4A0(&tLocal1))->mutable_field1());
    void* pLocal5 = sub_00000001457AA4A0(&tLocal1);
    sub_00000001457AB060(pLocal5, pArg2);
    void* pLocal6 = sub_00000001457AA4A0(&tLocal1);
    sub_00000001457AAFB0(pLocal6, pArg3);
    sub_00000001457AA180(pArg1, &tLocal1);
    sub_00000001457AA370(&tLocal1);
    return pArg1;
}
