// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B8DDF0;
struct Object_144B8DDF0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

namespace bgs {
namespace protocol {
namespace account {
namespace v1 {
struct IgrId
{
    void clear_type();   // 0x0000000144B6B9E0
    void* _unk0x00[1];
};
}
}
}
}
bool sub_0000000144B877C0(void*);   // 0x0000000144B877C0
void sub_0000000144B8ECA0(void*);   // 0x0000000144B8ECA0

// 0x0000000144B8DDF0
void sub_0000000144B8DDF0(Object_144B8DDF0* pArg1, int nArg2)
{
    if (!sub_0000000144B877C0(pArg1))
    {
        ((bgs::protocol::account::v1::IgrId*)pArg1)->clear_type();
        sub_0000000144B8ECA0(pArg1);
    }
    pArg1->n18 = nArg2;
}
