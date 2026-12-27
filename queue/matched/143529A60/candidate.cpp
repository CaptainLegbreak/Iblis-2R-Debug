// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143529A60;
struct Object_143529A60_1;
struct Object_143529A60
{
    void* m_size;                           // 0x00
    int a08[1];
};
struct Object_143529A60_1
{
    char _unk0x00[8];
};

extern char g_0000000149AC5C60[];   // 0x0000000149AC5C60
namespace Sha1 { 
void Append(void*, void*, void*);   // 0x00000001435298E0
// iblis: differs the types here are placeholders, and the code is the same
}
void sub_0000000143529DA0(int, void*);   // 0x0000000143529DA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143529E00(void*, void*);   // 0x0000000143529E00
// iblis: differs the types here are placeholders, and the code is the same

namespace Sha1 {
// 0x0000000143529A60
void Finalize(Object_143529A60* pArg1, void* hash)
{
    Object_143529A60_1 size;
    sub_0000000143529E00(pArg1->m_size, &size);
    Sha1::Append(pArg1, g_0000000149AC5C60, (void*)(unsigned long long)((55 - (unsigned int)(*(int*)((char*)pArg1 + 0)) / 8 & 63) + 1));
    Sha1::Append(pArg1, &size, (void*)8);
    int i = 0;
    for (; i < 5; ++i)
    {
        sub_0000000143529DA0(pArg1->a08[i], &((char*)hash)[i << 2]);
    }
}
}
