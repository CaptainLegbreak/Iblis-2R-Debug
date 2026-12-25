// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct AttackerState; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct PlayerDied; } } } }
struct Object_143C143D0;
struct Object_143E86BE0;
struct UNIT;
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { 
struct PlayerDied
{
    Blizzard::Telemetry::Fenway::Client::AttackerState* mutable_attacker_state();   // 0x0000000143BF8370
};
}}}}

int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000143BF8400(void*);   // 0x0000000143BF8400
void* sub_0000000143BF8490(void*);   // 0x0000000143BF8490
void* sub_0000000143BF8520(void*);   // 0x0000000143BF8520
void* sub_0000000143BF8640(void*);   // 0x0000000143BF8640
void* sub_0000000143BF8710(void*);   // 0x0000000143BF8710
void* sub_0000000143E80310(void*);   // 0x0000000143E80310
void sub_0000000143E851B0(void*);   // 0x0000000143E851B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143E856C0(Object_143C143D0*);   // 0x0000000143E856C0
void sub_0000000143E85880(void*, void*);   // 0x0000000143E85880
void sub_0000000143E85F80(void*);   // 0x0000000143E85F80
void sub_0000000143E86420(void*, UNIT*);   // 0x0000000143E86420
void sub_0000000143E86BE0(Object_143E86BE0*, UNIT*);   // 0x0000000143E86BE0
void sub_0000000143E86D40(void*);   // 0x0000000143E86D40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143E38740
void sub_0000000143E38740(Blizzard::Telemetry::Fenway::Client::PlayerDied* pArg1)
{
    void* pLocal1 = (void*)191;
    sub_0000000143E851B0(sub_0000000143BF8710(pArg1));
    sub_0000000143E856C0((Object_143C143D0*)sub_0000000143BF8400(pArg1));
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    void* pLocal3 = sub_0000000143E80310(pArg1);
    sub_0000000143E86420(pLocal3, pLocal2);
    UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
    Object_143E86BE0* pLocal5 = (Object_143E86BE0*)sub_0000000143BF8640(pArg1);
    sub_0000000143E86BE0(pLocal5, pLocal4);
    UNIT* pLocal6 = UnitGetControl(UnitGetControlIndex());
    void* pLocal7 = sub_0000000143BF8520(pArg1);
    sub_0000000143E85880(pLocal7, pLocal6);
    sub_0000000143E85F80(sub_0000000143BF8490(pArg1));
    sub_0000000143E86D40(pArg1->mutable_attacker_state());
}
