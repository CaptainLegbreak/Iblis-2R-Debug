// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449CDB50;
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { struct ReceivedInvitation; } } } } }
struct Object_1449CDB50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                      // 0x60
};
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { 
struct ReceivedInvitation
{
    ReceivedInvitation(bgs::protocol::friends::v2::client::ReceivedInvitation const&);   // 0x0000000144C660A0
};
}}}}}

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550

// 0x00000001449CDB50
void* sub_00000001449CDB50(Object_1449CDB50* pArg1, bgs::protocol::friends::v2::client::ReceivedInvitation* pArg2)
{
    pArg1->n60 = 1;
    bgs::protocol::friends::v2::client::ReceivedInvitation* pLocal1 = (bgs::protocol::friends::v2::client::ReceivedInvitation*)sub_0000000140335550((void*)96, &pArg1->n00);
    pLocal1->bgs::protocol::friends::v2::client::ReceivedInvitation::ReceivedInvitation(*pArg2);
    return pArg1;
}
