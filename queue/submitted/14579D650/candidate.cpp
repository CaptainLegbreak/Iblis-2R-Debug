// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <initializer_list>

struct Object_14579D650;
struct Object_14579D650
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
};

struct D2Array_14579E4A0
{
    void*& operator[](unsigned long long);   // 0x000000014579E4A0
    void* _unk0x00[1];
};
extern char g_000000014B89D470[];   // 0x000000014B89D470
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_000000014579E2F0(std::initializer_list<void*>);   // 0x000000014579E2F0
// iblis: differs a list of elements is passed
void* sub_000000014579E8E0(void*);   // 0x000000014579E8E0
void* sub_000000014579E8F0(void*);   // 0x000000014579E8F0

// 0x000000014579D650
void* sub_000000014579D650(Object_14579D650* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014579E8F0(g_000000014B89D470);
    void* pLocal2 = sub_000000014579E2F0(std::initializer_list<void*>{ pArg3, (char*)sub_000000014579E8E0(pLocal1) - 1, (void*)(unsigned long long)pArg1->n08 });
    sub_0000000140344E70(pArg2, &((D2Array_14579E4A0*)pLocal1)->operator[]((unsigned long long)pLocal2));
    return pArg2;
}
