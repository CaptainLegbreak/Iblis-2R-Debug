#include "D2R/Allocator.h"

namespace bgs {
namespace protocol {
class RoleState
{
public:
    RoleState();
    virtual ~RoleState();   // 0x0000000144ED62D0
    char _pad[0x80];
};
RoleState::RoleState() {}
}  // namespace protocol
}  // namespace bgs

// 0x0000000144ED8AC0 thunk vdtor:bgs::protocol::RoleState
