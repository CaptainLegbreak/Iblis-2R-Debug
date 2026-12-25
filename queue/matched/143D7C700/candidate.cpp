// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D7C440;
struct Object_143D7C700;
struct Object_143D7C700
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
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
bool sub_0000000143D7B370(void*);   // 0x0000000143D7B370
void sub_0000000143D7C440(Object_143D7C440*);   // 0x0000000143D7C440

// 0x0000000143D7C700
void sub_0000000143D7C700(Object_143D7C700* pArg1, void* pArg2)
{
    if (!sub_0000000143D7B370(pArg1))
    {
        ((bgs::protocol::v2::Variant*)pArg1)->clear_type();
        sub_0000000143D7C440((Object_143D7C440*)pArg1);
    }
    pArg1->p18 = pArg2;
}
