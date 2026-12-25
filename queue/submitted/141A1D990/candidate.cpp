// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A1D950;
struct Object_141A1D990;
struct Object_141A1D990
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
};

void* sub_0000000141A1D950(Object_141A1D950*);   // 0x0000000141A1D950

// 0x0000000141A1D990
void* sub_0000000141A1D990(Object_141A1D990* pArg1)
{
    return (long long)pArg1->pC8 > 0 ? pArg1->pC8 : sub_0000000141A1D950((Object_141A1D950*)pArg1);
}
