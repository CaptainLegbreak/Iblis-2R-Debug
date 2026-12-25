// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA4A90;
struct Object_144AA4980;
struct Object_144AA4980
{
    char _unk0x00[0x18];
    double f18;                         // 0x18
};

namespace bgs {
namespace protocol {
namespace v2 {
struct Variant
{
    void clear_type();   // 0x0000000144BFF720
    void* _unk0x00[1];
};
}
}
}
bool sub_0000000143D85420(void*);   // 0x0000000143D85420
void sub_0000000144AA4A90(Object_144AA4A90*);   // 0x0000000144AA4A90

// 0x0000000144AA4980
void sub_0000000144AA4980(Object_144AA4980* pArg1, double fArg2)
{
    if (!sub_0000000143D85420(pArg1))
    {
        ((bgs::protocol::v2::Variant*)pArg1)->clear_type();
        sub_0000000144AA4A90((Object_144AA4A90*)pArg1);
    }
    pArg1->f18 = fArg2;
}
