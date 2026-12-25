// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14394B740;
struct Object_14394B740
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_00000001408895E0(void*);   // 0x00000001408895E0
unsigned long long length_14088B460(char const*);   // 0x000000014088B460
// iblis: differs a member of the C++ library whose name can't be written here
void _Traits_find(void*, void*, void*, void*, void*);   // 0x0000000143946020

// 0x000000014394B740
void sub_000000014394B740(Object_14394B740* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)length_14088B460((char const*)pArg2);
    _Traits_find(sub_00000001408895E0(pArg1), pArg1->p18, pArg3, pArg2, pLocal1);
}
