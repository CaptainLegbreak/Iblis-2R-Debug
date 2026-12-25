// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140336000;
struct Object_143D195F0;
struct Object_144AA4810;
struct Object_144AA4810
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
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403620E0(Object_140336000*, long long, void*);   // 0x00000001403620E0
void* operator new(unsigned long long);   // 0x00000001437D54F0
bool sub_0000000143D19360(void*);   // 0x0000000143D19360
void sub_0000000143D195F0(Object_143D195F0*);   // 0x0000000143D195F0

// 0x0000000144AA4810
void sub_0000000144AA4810(Object_144AA4810* pArg1, long long nArg2, void* pArg3)
{
    if (!sub_0000000143D19360(pArg1))
    {
        ((bgs::protocol::v2::Variant*)pArg1)->clear_type();
        sub_0000000143D195F0((Object_143D195F0*)pArg1);
        void* pLocal1 = operator new(40);
        pArg1->p18 = pLocal1 ? InlineString16(pLocal1) : 0;
    }
    void* pLocal2 = pArg1->p18;
    sub_00000001403620E0((Object_140336000*)pLocal2, nArg2, pArg3);
}
