// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435AF760_1;

unsigned char sub_00000001435AF760(Object_1435AF760_1*, void*, void*, long long, int);   // 0x00000001435AF760

// 0x00000001435AF8A0
unsigned char sub_00000001435AF8A0(void* pArg1, void* pArg2, void* pArg3, long long nArg4, int nArg5, void* pArg6, void* pArg7)
{
    E8 nLocal1 = (E8)sub_00000001435AF760((Object_1435AF760_1*)pArg1, pArg2, pArg3, nArg4, nArg5);
    if (nLocal1 == (E8)6 || nLocal1 == (E8)7 || nLocal1 == (E8)3)
    {
        return (unsigned char)nLocal1;
    }
    ((void (*)(void*, unsigned char))pArg6)(pArg7, (unsigned char)nLocal1);
    return 0;
}
