#include "D2R/Allocator.h"

namespace bgs { namespace protocol {

struct FloatRange
{
    FloatRange();
    virtual ~FloatRange();   // 0x0000000144EFDC50
    char _pad[0x18];
};

FloatRange::FloatRange() {}

} }

// 0x0000000144EFF210 thunk vdtor:bgs::protocol::FloatRange
