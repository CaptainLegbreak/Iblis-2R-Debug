// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct ChangedInputMethod; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct ChangedInputMethod_InputMethodUsage; } } } }
struct Object_14038FF10;
struct Object_14069E350;
struct Object_141624280;
struct Object_14162E2D0;
struct Object_14162F180;
struct Object_141624280
{
    char _unk0x00[0x8];
};
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { 
struct ChangedInputMethod
{
    Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage* mutable_input_method_usage();   // 0x000000014162FD60
};
}}}}
struct Object_14069E350
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
int sub_0000000140382210(void*);   // 0x0000000140382210
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014069E350(Object_14069E350*);   // 0x000000014069E350
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
void* sub_000000014072C410(void*);   // 0x000000014072C410
void* sub_0000000141624680();   // 0x0000000141624680
void sub_000000014162D660(void*);   // 0x000000014162D660
void* sub_000000014162D720(void*);   // 0x000000014162D720
void sub_000000014162E2A0(void*, int);   // 0x000000014162E2A0
float sub_000000014162E2D0(Object_14162E2D0*);   // 0x000000014162E2D0
void* sub_000000014162F180(Object_14162F180*, void*);   // 0x000000014162F180
void* sub_000000014162FDF0(void*);   // 0x000000014162FDF0

// 0x0000000141624280
float sub_0000000141624280(Object_14069E350* pArg1)
{
    Object_14162E2D0* pLocal1 = (Object_14162E2D0*)sub_0000000141624680();
    Blizzard::Telemetry::Fenway::Client::ChangedInputMethod* pLocal2 = (Blizzard::Telemetry::Fenway::Client::ChangedInputMethod*)sub_000000014162D720(pLocal1);
    Blizzard::Telemetry::Fenway::Client::ChangedInputMethod_InputMethodUsage* pLocal3 = pLocal2->mutable_input_method_usage();
    sub_000000014162D660(sub_000000014162FDF0(pLocal3));
    void* pLocal4 = sub_000000014162FDF0(pLocal3);
    int nLocal5 = sub_0000000140382210(sub_000000014069E350(pArg1));
    sub_000000014162E2A0(pLocal4, nLocal5);
    void* pLocal6 = &pArg1->n58;
    Object_141624280* pLocal7 = (Object_141624280*)sub_000000014072C3C0(pLocal6);
    for (Object_141624280* pLocal8 = (Object_141624280*)sub_000000014072C3E0(pLocal6); pLocal7 != pLocal8; ++pLocal7)
    {
        Object_141624280* pLocal9 = pLocal7;
        void* pLocal10 = sub_0000000140699950(sub_000000014069DE00(pLocal9));
        Object_14038FF10* pLocal11;
        if (!sub_0000000140362490(pLocal10, (void*)"FocusManager") && !sub_0000000140362490(pLocal10, (void*)"GlobalData") && (pLocal11 = (Object_14038FF10*)sub_000000014072C410(pLocal9), GetVisible(pLocal11)))
            sub_000000014162F180((Object_14162F180*)pLocal3, pLocal10);
    }
    return sub_000000014162E2D0(pLocal1);
}
