// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct ActUpdated; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct CharacterDetails; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct InventoryState; } } } }
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { struct SkillState; } } } }
struct Object_143C143D0;
struct Object_143E86BE0;
struct UNIT;
namespace Blizzard { namespace Telemetry { namespace Fenway { namespace Client { 
struct ActUpdated
{
    Blizzard::Telemetry::Fenway::Client::CharacterDetails* mutable_character_details();   // 0x0000000143BE6B00
    Blizzard::Telemetry::Fenway::Client::InventoryState* mutable_inventory_state();   // 0x0000000143BE6C20
    Blizzard::Telemetry::Fenway::Client::SkillState* mutable_skill_state();   // 0x0000000143BE6CB0
};
}}}}

int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_0000000143BE6B90(void*);   // 0x0000000143BE6B90
void* sub_0000000143BE6D80(void*);   // 0x0000000143BE6D80
void* sub_0000000143E80230(void*);   // 0x0000000143E80230
void sub_0000000143E851B0(void*);   // 0x0000000143E851B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143E856C0(Object_143C143D0*);   // 0x0000000143E856C0
void sub_0000000143E85880(void*, void*);   // 0x0000000143E85880
void sub_0000000143E85F80(void*);   // 0x0000000143E85F80
void sub_0000000143E86420(void*, UNIT*);   // 0x0000000143E86420
void sub_0000000143E86BE0(Object_143E86BE0*, UNIT*);   // 0x0000000143E86BE0

// 0x0000000143E375F0
void sub_0000000143E375F0(Blizzard::Telemetry::Fenway::Client::ActUpdated* pArg1)
{
    void* pLocal1 = (void*)159;
    sub_0000000143E851B0(sub_0000000143BE6D80(pArg1));
    sub_0000000143E856C0((Object_143C143D0*)pArg1->mutable_character_details());
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    void* pLocal3 = sub_0000000143E80230(pArg1);
    sub_0000000143E86420(pLocal3, pLocal2);
    UNIT* pLocal4 = UnitGetControl(UnitGetControlIndex());
    Blizzard::Telemetry::Fenway::Client::SkillState* pLocal5 = pArg1->mutable_skill_state();
    sub_0000000143E86BE0((Object_143E86BE0*)pLocal5, pLocal4);
    UNIT* pLocal6 = UnitGetControl(UnitGetControlIndex());
    Blizzard::Telemetry::Fenway::Client::InventoryState* pLocal7 = pArg1->mutable_inventory_state();
    sub_0000000143E85880(pLocal7, pLocal6);
    sub_0000000143E85F80(sub_0000000143BE6B90(pArg1));
}
