// The code of 0x0000000143D7C700 with other addresses and constants; the names are placeholders.
struct Object_1449FE9B0;
struct Object_1449FE710;
struct Object_1449FE710
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

namespace bgs {
namespace protocol {
namespace v2 {
struct Variant
{
    void clear_type();   // 0x0000000144C63280
    void* _unk0x00[1];
};
}
}
}
namespace bgs
{
namespace protocol
{
namespace friends
{
namespace v2
{
namespace client
{
namespace SendInvitationTarget
{
bool has_account_id(void*);   // 0x00000001449FAA00
// iblis: differs the object is seen here through a placeholder type of this unit
}
}
}
}
}
}
void sub_00000001449FE9B0(Object_1449FE9B0*);   // 0x00000001449FE9B0

// 0x00000001449FE710
void sub_00000001449FE710(Object_1449FE710* pArg1, void* pArg2)
{
    if (!bgs::protocol::friends::v2::client::SendInvitationTarget::has_account_id(pArg1))
    {
        ((bgs::protocol::v2::Variant*)pArg1)->clear_type();
        sub_00000001449FE9B0((Object_1449FE9B0*)pArg1);
    }
    pArg1->p20 = pArg2;
}
