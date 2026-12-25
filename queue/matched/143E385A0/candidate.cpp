// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct GameContext; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct GraphicsSettings; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct PerformanceDecreaseUpdate; } } } }
struct Object_143C38600;
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { 
struct PerformanceDecreaseUpdate
{
    Blizzard::Telemetry::Fenway::Client::GameContext* mutable_game_context();   // 0x0000000143E7F400
    Blizzard::Telemetry::Fenway::Client::GraphicsSettings* mutable_graphics_settings();   // 0x0000000143E7F920
};
}}}}

void* sub_0000000143E7EDD0(void*);   // 0x0000000143E7EDD0
void* sub_0000000143E7F800(void*);   // 0x0000000143E7F800
void* sub_0000000143E7FD20(void*);   // 0x0000000143E7FD20
void sub_0000000143E85F80(void*);   // 0x0000000143E85F80
void sub_0000000143E87920(Object_143C38600*);   // 0x0000000143E87920
void sub_0000000143E87FD0(void*);   // 0x0000000143E87FD0
void sub_0000000143E88090(void*);   // 0x0000000143E88090
void sub_0000000143E881A0(void*);   // 0x0000000143E881A0

// 0x0000000143E385A0
void sub_0000000143E385A0(Blizzard::Telemetry::Fenway::Client::PerformanceDecreaseUpdate* pArg1)
{
    void* pLocal1 = (void*)0x1D080;
    sub_0000000143E85F80(pArg1->mutable_game_context());
    sub_0000000143E87920((Object_143C38600*)pArg1->mutable_graphics_settings());
    sub_0000000143E87FD0(sub_0000000143E7EDD0(pArg1));
    sub_0000000143E88090(sub_0000000143E7F800(pArg1));
    sub_0000000143E881A0(sub_0000000143E7FD20(pArg1));
}
