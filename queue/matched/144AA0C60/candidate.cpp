// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

namespace bgs { namespace protocol { struct Variant; } }
namespace bgs { namespace protocol { 
struct Variant
{
    double float_value() const;   // 0x0000000144AA4460
};
}}

bool sub_0000000144AA4480(void*);   // 0x0000000144AA4480

// 0x0000000144AA0C60
bool sub_0000000144AA0C60(bgs::protocol::Variant* pArg1, double* pArg2)
{
    if (!pArg1 || !sub_0000000144AA4480(pArg1))
        return false;
    *pArg2 = pArg1->float_value();
    return true;
}
