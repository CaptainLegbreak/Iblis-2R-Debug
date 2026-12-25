// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140679CD0;
struct Object_140679CD0
{
    void* _unk0x00[2];
};

namespace std { namespace _Iterator_base12 { 
void _Orphan_me(void*);   // 0x00000001406818F0
}}
namespace std { namespace _Lockit { 
void _Lockit(void*, int);   // 0x00000001439F3860
}}
void Library_1439F39E0(void*);   // 0x00000001439F39E0
// iblis: differs a member of the C++ library whose name can't be written here

// 0x0000000140679CD0
void sub_0000000140679CD0(void* pArg1)
{
    Object_140679CD0 tLocal1;
    std::_Lockit::_Lockit(&tLocal1, 3);
    std::_Iterator_base12::_Orphan_me(pArg1);
    Library_1439F39E0(&tLocal1);
}
