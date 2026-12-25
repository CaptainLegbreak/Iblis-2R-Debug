// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419BCA30;
struct Object_1419BCA30_1;
struct Object_1419B58D0;
struct Object_1419B58D0
{
    unsigned char n00;                  // 0x00
};

namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void* sub_00000001419B01C0(void*);   // 0x00000001419B01C0
void sub_00000001419BCA30(Object_1419BCA30*, Object_1419BCA30_1*, unsigned char);   // 0x00000001419BCA30

// 0x00000001419B58D0
void* sub_00000001419B58D0(void* pArg1, void* pArg2)
{
    if (pArg1 != sub_00000001419B01C0(pArg2))
    {
        std::_Container_base12::_Orphan_all(pArg1);
        Object_1419B58D0 tLocal1 = {};
        sub_00000001419BCA30((Object_1419BCA30*)pArg1, (Object_1419BCA30_1*)pArg2, tLocal1.n00);
    }
    return pArg1;
}
