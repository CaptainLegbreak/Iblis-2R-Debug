// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

namespace bgs { namespace protocol { namespace channel { namespace v1 { struct Message; } } } }
namespace bgs { namespace protocol { namespace channel { namespace v1 { 
struct Message
{
    void MergeFrom(bgs::protocol::channel::v1::Message const&);   // 0x0000000144E9B870
};
}}}}

void* sub_0000000144EA8350(void*);   // 0x0000000144EA8350
void sub_00000001456F6EF0(void*, void*);   // 0x00000001456F6EF0

// 0x0000000144E9B720
void sub_0000000144E9B720(bgs::protocol::channel::v1::Message* pArg1, bgs::protocol::channel::v1::Message* pArg2)
{
#line 568 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\channel_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    bgs::protocol::channel::v1::Message* pLocal1 = (bgs::protocol::channel::v1::Message*)sub_0000000144EA8350(pArg2);
    if (!pLocal1)
    {
        sub_00000001456F6EF0(pArg2, pArg1);
        return;
    }
    pArg1->MergeFrom(*pLocal1);
}
