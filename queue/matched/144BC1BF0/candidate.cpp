// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

namespace bgs { namespace protocol { namespace presence { namespace v1 { struct FieldKey; } } } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { 
struct FieldKey
{
    void MergeFrom(bgs::protocol::presence::v1::FieldKey const&);   // 0x0000000144BC1D40
};
}}}}

void* sub_0000000144BC7950(void*);   // 0x0000000144BC7950
void sub_00000001456F6EF0(void*, void*);   // 0x00000001456F6EF0

// 0x0000000144BC1BF0
void sub_0000000144BC1BF0(bgs::protocol::presence::v1::FieldKey* pArg1, bgs::protocol::presence::v1::FieldKey* pArg2)
{
#line 866 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    bgs::protocol::presence::v1::FieldKey* pLocal1 = (bgs::protocol::presence::v1::FieldKey*)sub_0000000144BC7950(pArg2);
    if (!pLocal1)
    {
        sub_00000001456F6EF0(pArg2, pArg1);
        return;
    }
    pArg1->MergeFrom(*pLocal1);
}
