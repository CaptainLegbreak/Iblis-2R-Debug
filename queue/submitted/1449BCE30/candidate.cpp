// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449BCE30;
struct Object_1449BCE30_1;
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { struct ReceivedInvitation; } } } } }
struct Object_1449BCE30_1
{
    char _unk0x00[0x60];
};
struct Object_1449BCE30
{
    Object_1449BCE30_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
namespace bgs { namespace protocol { namespace friends { namespace v2 { namespace client { 
struct ReceivedInvitation
{
    ReceivedInvitation(bgs::protocol::friends::v2::client::ReceivedInvitation const&);   // 0x0000000144C660A0
};
}}}}}

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001449BD750(void*);   // 0x00000001449BD750
void sub_00000001449FE470(void*, void*);   // 0x00000001449FE470

// 0x00000001449BCE30
void* sub_00000001449BCE30(Object_1449BCE30* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001449FE470(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1449BCE30_1* pLocal1 = &pArg1->p00[pArg1->n08];
    bgs::protocol::friends::v2::client::ReceivedInvitation* pLocal2 = (bgs::protocol::friends::v2::client::ReceivedInvitation*)sub_0000000140335550((void*)96, pLocal1);
    bgs::protocol::friends::v2::client::ReceivedInvitation* pLocal3 = (bgs::protocol::friends::v2::client::ReceivedInvitation*)sub_00000001449BD750(pArg2);
    pLocal2->bgs::protocol::friends::v2::client::ReceivedInvitation::ReceivedInvitation(*pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
