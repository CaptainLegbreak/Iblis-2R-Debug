// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct AudioSettings; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct AutoMapSettings; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct GameClientClosed; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct GameplaySettings; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct UISettings; } } } }
struct D2GameplaySettingsStrc;
struct Message_140C1D4F0;
struct Message_140C1DB90;
struct Object_143C38600;
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { 
struct GameClientClosed
{
    Blizzard::Telemetry::Fenway::Client::AudioSettings* mutable_audio_settings();   // 0x0000000143BCEC90
    Blizzard::Telemetry::Fenway::Client::AutoMapSettings* mutable_automap_settings();   // 0x0000000143BCED20
    Blizzard::Telemetry::Fenway::Client::GameplaySettings* mutable_gameplay_settings();   // 0x0000000143BCEED0
    Blizzard::Telemetry::Fenway::Client::UISettings* mutable_ui_settings();   // 0x0000000143BCF2C0
};
}}}}

void* sub_0000000143BCEC00(void*);   // 0x0000000143BCEC00
void* sub_0000000143BCEE40(void*);   // 0x0000000143BCEE40
void* sub_0000000143BCEFF0(void*);   // 0x0000000143BCEFF0
void* sub_0000000143BCF080(void*);   // 0x0000000143BCF080
void* sub_0000000143BCF1A0(void*);   // 0x0000000143BCF1A0
void* sub_0000000143BCF390(void*);   // 0x0000000143BCF390
void sub_0000000143E851B0(void*);   // 0x0000000143E851B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E87300(Message_140C1D4F0*);   // 0x0000000143E87300
void sub_0000000143E873D0(void*);   // 0x0000000143E873D0
void sub_0000000143E87790(Message_140C1DB90*);   // 0x0000000143E87790
void sub_0000000143E87880(D2GameplaySettingsStrc*);   // 0x0000000143E87880
void sub_0000000143E87920(Object_143C38600*);   // 0x0000000143E87920
void sub_0000000143E87EC0(void*);   // 0x0000000143E87EC0
void sub_0000000143E87FD0(void*);   // 0x0000000143E87FD0
void sub_0000000143E88090(void*);   // 0x0000000143E88090
void sub_0000000143E881A0(void*);   // 0x0000000143E881A0

// 0x0000000143E37B70
void sub_0000000143E37B70(Blizzard::Telemetry::Fenway::Client::GameClientClosed* pArg1)
{
    void* pLocal1 = (void*)0x1FF01;
    sub_0000000143E851B0(sub_0000000143BCF390(pArg1));
    sub_0000000143E87300((Message_140C1D4F0*)sub_0000000143BCEC00(pArg1));
    sub_0000000143E873D0(pArg1->mutable_audio_settings());
    sub_0000000143E87790((Message_140C1DB90*)pArg1->mutable_automap_settings());
    sub_0000000143E87880((D2GameplaySettingsStrc*)pArg1->mutable_gameplay_settings());
    sub_0000000143E87920((Object_143C38600*)sub_0000000143BCF080(pArg1));
    sub_0000000143E87EC0(pArg1->mutable_ui_settings());
    sub_0000000143E87FD0(sub_0000000143BCEE40(pArg1));
    sub_0000000143E88090(sub_0000000143BCEFF0(pArg1));
    sub_0000000143E881A0(sub_0000000143BCF1A0(pArg1));
}
