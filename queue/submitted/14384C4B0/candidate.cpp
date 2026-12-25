// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14384C4B0;
struct Object_14384C4B0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_00000001408895E0(void*);   // 0x00000001408895E0
unsigned long long length_14088B460(char const*);   // 0x000000014088B460
// iblis: differs a member of the C++ library whose name can't be written here
bool sub_00000001419AF4F0(void*, void*, void*, void*);   // 0x00000001419AF4F0

// 0x000000014384C4B0
bool sub_000000014384C4B0(Object_14384C4B0* pArg1, void* pArg2)
{
    return sub_00000001419AF4F0(sub_00000001408895E0(pArg1), pArg1->p18, pArg2, (void*)length_14088B460((char const*)pArg2));
}
