#include "D2R/Allocator.h"

namespace bgs { namespace protocol {

struct NoData
{
    NoData();
    virtual ~NoData();   // 0x0000000144E30B30
    char _pad[0x10];
};

NoData::NoData() {}

} }

// 0x0000000144E39350 thunk vdtor:bgs::protocol::NoData
