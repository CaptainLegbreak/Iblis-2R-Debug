// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413CA030;
struct Object_1413F6840;
struct Object_1413F6840
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    unsigned long long n18;             // 0x18
};

struct Object_1413C9DF0
{
    void* sub_00000001413C9DF0(unsigned long long);   // 0x00000001413C9DF0
    void* _unk0x00[1];
};
void sub_00000001413CA030(Object_1413CA030*);   // 0x00000001413CA030

// 0x00000001413F6840
void* sub_00000001413F6840(Object_1413F6840* pArg1)
{
    if (!((unsigned long long)((char*)pArg1->p10 + pArg1->n18) % 16) && pArg1->n08 <= (pArg1->n18 + 16) / 16)
    {
        sub_00000001413CA030((Object_1413CA030*)pArg1);
    }
    void* pLocal1 = (char*)pArg1->p10 + pArg1->n18;
    ++pArg1->n18;
    return ((Object_1413C9DF0*)pArg1)->sub_00000001413C9DF0((unsigned long long)pLocal1);
}
