// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_1449FE9E0;
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { struct SendInvitationTarget; } } } } }
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { 
struct SendInvitationTarget
{
    bool has_battle_tag() const;   // 0x00000001449FAA50
    void clear_type();   // 0x0000000144C63280
    char _unk0x00[0x20];
    LootFilterString* p20;                  // 0x20
};
}}}}}

void* InlineString16(void*);   // 0x0000000140339830
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_00000001449FE9E0(Object_1449FE9E0*);   // 0x00000001449FE9E0

// 0x00000001449FE770
void* sub_00000001449FE770(bgs::protocol::friends::v2::client::SendInvitationTarget* pArg1, LootFilterString* pArg2)
{
    if (!pArg1->has_battle_tag())
    {
        pArg1->clear_type();
        sub_00000001449FE9E0((Object_1449FE9E0*)pArg1);
        void* pLocal1 = operator new(40);
        pArg1->p20 = pLocal1 ? (LootFilterString*)InlineString16(pLocal1) : nullptr;
    }
    LootFilterString* pLocal2 = pArg1->p20;
    return sub_0000000140362050(pLocal2, (LootFilterString const*)pArg2);
}
