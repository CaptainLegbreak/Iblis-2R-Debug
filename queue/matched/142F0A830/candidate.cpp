// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F0F830_1;
struct Object_142F0A830;
struct Object_142F0A830
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_0000000142F0F830(Object_142F0F830_1*, void*);   // 0x0000000142F0F830

// 0x0000000142F0A830
bool sub_0000000142F0A830(Object_142F0A830* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142F0A830*)(&pArg1->n10))
    {
        if (!sub_0000000142F0F830((Object_142F0F830_1*)pArg3, pArg1))
        {
            return false;
        }
    }
    return true;
}
