// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143533210;
struct Object_143544910;
struct Object_143544910_1;
struct Object_143544910
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143544910_1
{
    void* p00;                          // 0x00
};

namespace bcString {
void* _AsDynamic(Object_143533210*);   // 0x0000000143533210
}
namespace bcString {
bool _IsEmbedded(long long*);   // 0x0000000143533330
}

namespace bcString { void* Data(Object_143544910* pArg1); }

// 0x0000000143544910
void* bcString::Data(Object_143544910* pArg1)
{
    return bcString::_IsEmbedded((long long*)pArg1) ? &pArg1->n08 : ((Object_143544910_1*)bcString::_AsDynamic((Object_143533210*)pArg1))->p00;
}
