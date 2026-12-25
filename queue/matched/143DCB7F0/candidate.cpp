// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace bgs { namespace protocol { struct Variant; } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { struct Field; } } } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { struct FieldKey; } } } }
namespace bgs { namespace protocol { namespace presence { namespace v1 { 
struct Field
{
    bgs::protocol::presence::v1::FieldKey* mutable_key();   // 0x0000000143CA0C30
    bgs::protocol::Variant* mutable_value();   // 0x0000000143CA0CC0
};
}}}}

void sub_0000000143CA0E70(void*, int);   // 0x0000000143CA0E70
void sub_0000000143CA0EB0(void*, int);   // 0x0000000143CA0EB0
void sub_0000000143CA13A0(void*, int);   // 0x0000000143CA13A0

// 0x0000000143DCB7F0
void* sub_0000000143DCB7F0(bgs::protocol::presence::v1::Field* pArg1, int nArg2)
{
    bgs::protocol::presence::v1::FieldKey* pLocal1 = pArg1->mutable_key();
    sub_0000000143CA13A0(pLocal1, 0x4F5349);
    bgs::protocol::presence::v1::FieldKey* pLocal2 = pArg1->mutable_key();
    sub_0000000143CA0EB0(pLocal2, 2);
    bgs::protocol::presence::v1::FieldKey* pLocal3 = pArg1->mutable_key();
    sub_0000000143CA0E70(pLocal3, nArg2);
    return pArg1->mutable_value();
}
