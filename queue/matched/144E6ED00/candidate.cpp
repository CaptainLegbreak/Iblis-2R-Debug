// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_144E6EE80;
struct Object_144E6ED00;
struct Object_144E6ED00
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};

namespace bgs {
namespace protocol {
namespace authentication {
namespace v2 {
namespace client {
struct LogonOptions
{
    void clear_additional_id();   // 0x0000000144E6A730
    void* _unk0x00[1];
};
}
}
}
}
}
void* InlineString16(void*);   // 0x0000000140339830
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* operator new(unsigned long long);   // 0x00000001437D54F0
bool sub_0000000144E6E340(void*);   // 0x0000000144E6E340
void sub_0000000144E6EE80(Object_144E6EE80*);   // 0x0000000144E6EE80

// 0x0000000144E6ED00
LootFilterString* sub_0000000144E6ED00(Object_144E6ED00* pArg1, void* pArg2)
{
    if (!sub_0000000144E6E340(pArg1))
    {
        ((bgs::protocol::authentication::v2::client::LogonOptions*)pArg1)->clear_additional_id();
        sub_0000000144E6EE80((Object_144E6EE80*)pArg1);
        void* pLocal1 = operator new(40);
        pArg1->p38 = pLocal1 ? InlineString16(pLocal1) : 0;
    }
    void* pLocal2 = pArg1->p38;
    return sub_0000000140362050((LootFilterString*)pLocal2, (LootFilterString const*)pArg2);
}
