// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_144EAAEB0;
struct Object_144EAABC0;
struct Object_144EAABC0
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};

extern void* g_000000014B89ABE8;   // 0x000000014B89ABE8
void* InlineString16(void*);   // 0x0000000140339830
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000144EAAEB0(Object_144EAAEB0*);   // 0x0000000144EAAEB0

// 0x0000000144EAABC0
LootFilterString* sub_0000000144EAABC0(Object_144EAABC0* pArg1, void* pArg2)
{
    sub_0000000144EAAEB0((Object_144EAAEB0*)pArg1);
    if (pArg1->p88 == g_000000014B89ABE8)
    {
        void* pLocal1 = operator new(40);
        pArg1->p88 = pLocal1 ? InlineString16(pLocal1) : 0;
    }
    void* pLocal2 = pArg1->p88;
    return sub_0000000140362050((LootFilterString*)pLocal2, (LootFilterString const*)pArg2);
}
