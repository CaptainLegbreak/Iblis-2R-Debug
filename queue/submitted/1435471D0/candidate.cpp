struct Object_1435472B0;
namespace bcString {
bool _IsEmbedded(long long*);   // 0x0000000143533330
}
namespace bcString {
int _EmbeddedStrLen(Object_1435472B0*);   // 0x00000001435472B0
}
struct Info_143547230 { int n00; int n04; int n08; };
Info_143547230* sub_0000000143547230(void*);   // 0x0000000143547230
// iblis: differs what it hands back is read here
namespace bcString { int Size(long long* pArg1); }

// 0x00000001435471D0
int bcString::Size(long long* pArg1)
{
    return bcString::_IsEmbedded(pArg1) ? bcString::_EmbeddedStrLen((Object_1435472B0*)pArg1) : sub_0000000143547230(pArg1)->n08;
}
