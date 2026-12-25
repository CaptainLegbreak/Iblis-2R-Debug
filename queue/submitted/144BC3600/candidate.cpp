// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "google/protobuf/stubs/common.h"

namespace bgs { namespace protocol { namespace presence { namespace v1 { struct FieldOperation; } } } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { 
struct FieldOperation
{
    void MergeFrom(bgs::protocol::presence::v1::FieldOperation const&);   // 0x0000000144BC3750
};
}}}}

void* sub_0000000144BC7960(void*);   // 0x0000000144BC7960
void sub_00000001456F6EF0(void*, void*);   // 0x00000001456F6EF0

// 0x0000000144BC3600
void sub_0000000144BC3600(bgs::protocol::presence::v1::FieldOperation* pArg1, bgs::protocol::presence::v1::FieldOperation* pArg2)
{
#line 1450 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\pb\\client\\presence_types.pb.cc"
    GOOGLE_LOG_IF(FATAL, !(pArg2 != pArg1)) << "CHECK failed: (&from) != (this): ";
    bgs::protocol::presence::v1::FieldOperation* pLocal1 = (bgs::protocol::presence::v1::FieldOperation*)sub_0000000144BC7960(pArg2);
    if (!pLocal1)
    {
        sub_00000001456F6EF0(pArg2, pArg1);
        return;
    }
    pArg1->MergeFrom(*pLocal1);
}
