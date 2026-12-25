// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AA49E0;
struct Object_144AA48E0;
struct Object_144AA48E0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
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
bool sub_0000000143D853D0(void*);   // 0x0000000143D853D0
void sub_0000000144AA49E0(Object_144AA49E0*);   // 0x0000000144AA49E0

// 0x0000000144AA48E0
void sub_0000000144AA48E0(Object_144AA48E0* pArg1, unsigned char nArg2)
{
    if (!sub_0000000143D853D0(pArg1))
    {
        ((bgs::protocol::v2::Variant*)pArg1)->clear_type();
        sub_0000000144AA49E0((Object_144AA49E0*)pArg1);
    }
    pArg1->n18 = nArg2;
}
