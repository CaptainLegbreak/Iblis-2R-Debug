// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct AudioSettings; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct AutoMapSettings; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct CpuDetails; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct GameContext; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct GameplaySettings; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct GpuDetails; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct GraphicsSettings; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct MemoryDetails; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct UISettings; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct UserReportV4; } } } }
struct D2GameplaySettingsStrc;
struct Message_140C1D4F0;
struct Message_140C1DB90;
struct Object_143C143D0;
struct Object_143C38600;
struct Object_143E86BE0;
struct UNIT;
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { 
struct UserReportV4
{
    Blizzard::Telemetry::Fenway::Client::AudioSettings* mutable_audio_settings();   // 0x0000000143E7E930
    Blizzard::Telemetry::Fenway::Client::AutoMapSettings* mutable_automap_settings();   // 0x0000000143E7E9D0
    Blizzard::Telemetry::Fenway::Client::CpuDetails* mutable_cpu_details();   // 0x0000000143E7EE60
    Blizzard::Telemetry::Fenway::Client::GameContext* mutable_game_context();   // 0x0000000143E7F6D0
    Blizzard::Telemetry::Fenway::Client::GameplaySettings* mutable_gameplay_settings();   // 0x0000000143E7F760
    Blizzard::Telemetry::Fenway::Client::GpuDetails* mutable_gpu_details();   // 0x0000000143E7F890
    Blizzard::Telemetry::Fenway::Client::GraphicsSettings* mutable_graphics_settings();   // 0x0000000143E7F9B0
    Blizzard::Telemetry::Fenway::Client::MemoryDetails* mutable_memory_details();   // 0x0000000143E7FDB0
    Blizzard::Telemetry::Fenway::Client::UISettings* mutable_ui_settings();   // 0x0000000143E803B0
};
}}}}

int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000143E7E8A0(void*);   // 0x0000000143E7E8A0
void* sub_0000000143E7ED40(void*);   // 0x0000000143E7ED40
void* sub_0000000143E801A0(void*);   // 0x0000000143E801A0
void* sub_0000000143E80390(void*);   // 0x0000000143E80390
void* sub_0000000143E80CC0(void*);   // 0x0000000143E80CC0
void sub_0000000143E851B0(void*);   // 0x0000000143E851B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143E856C0(Object_143C143D0*);   // 0x0000000143E856C0
void sub_0000000143E85F80(void*);   // 0x0000000143E85F80
void sub_0000000143E86420(void*, UNIT*);   // 0x0000000143E86420
void sub_0000000143E86BE0(Object_143E86BE0*, UNIT*);   // 0x0000000143E86BE0
void sub_0000000143E87300(Message_140C1D4F0*);   // 0x0000000143E87300
void sub_0000000143E873D0(void*);   // 0x0000000143E873D0
void sub_0000000143E87790(Message_140C1DB90*);   // 0x0000000143E87790
void sub_0000000143E87880(D2GameplaySettingsStrc*);   // 0x0000000143E87880
void sub_0000000143E87920(Object_143C38600*);   // 0x0000000143E87920
void sub_0000000143E87EC0(void*);   // 0x0000000143E87EC0
void sub_0000000143E87FD0(void*);   // 0x0000000143E87FD0
void sub_0000000143E88090(void*);   // 0x0000000143E88090
void sub_0000000143E881A0(void*);   // 0x0000000143E881A0

// 0x0000000143E38C80
void sub_0000000143E38C80(Blizzard::Telemetry::Fenway::Client::UserReportV4* pArg1)
{
    void* pLocal1 = (void*)0x1FF8F;
    sub_0000000143E851B0(sub_0000000143E80CC0(pArg1));
    sub_0000000143E856C0((Object_143C143D0*)sub_0000000143E7ED40(pArg1));
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    void* pLocal3 = sub_0000000143E80390(pArg1);
    sub_0000000143E86420(pLocal3, pLocal2);
    UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
    Object_143E86BE0* pLocal5 = (Object_143E86BE0*)sub_0000000143E801A0(pArg1);
    sub_0000000143E86BE0(pLocal5, pLocal4);
    sub_0000000143E85F80(pArg1->mutable_game_context());
    sub_0000000143E87300((Message_140C1D4F0*)sub_0000000143E7E8A0(pArg1));
    sub_0000000143E873D0(pArg1->mutable_audio_settings());
    sub_0000000143E87790((Message_140C1DB90*)pArg1->mutable_automap_settings());
    sub_0000000143E87880((D2GameplaySettingsStrc*)pArg1->mutable_gameplay_settings());
    sub_0000000143E87920((Object_143C38600*)pArg1->mutable_graphics_settings());
    sub_0000000143E87EC0(pArg1->mutable_ui_settings());
    sub_0000000143E87FD0(pArg1->mutable_cpu_details());
    sub_0000000143E88090(pArg1->mutable_gpu_details());
    sub_0000000143E881A0(pArg1->mutable_memory_details());
}
