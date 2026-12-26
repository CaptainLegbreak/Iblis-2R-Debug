// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


namespace bgs {
namespace protocol {
namespace account {
namespace v1 {
struct AccountFieldTags
{
    static void* New(void*);
    AccountFieldTags();   // 0x0000000144B50780
    void* _unk0x00[1];
};
}
}
}
}
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

// 0x0000000144B50AE0
void* bgs::protocol::account::v1::AccountFieldTags::New(void* pArg1)
{
    void* pLocal1 = operator new(112);
    return pLocal1 ? &((bgs::protocol::account::v1::AccountFieldTags*)pLocal1)->bgs::protocol::account::v1::AccountFieldTags::AccountFieldTags() : 0;
}
