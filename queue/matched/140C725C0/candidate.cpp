// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2QuestItemStrc;
struct D2QuestItemStrc
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

bool sub_0000000140C71BA0(void*, void*);   // 0x0000000140C71BA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C725C0
unsigned long long sub_0000000140C725C0(D2QuestItemStrc* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = 0;
    for (; pArg1 != pArg2; pArg1 = (D2QuestItemStrc*)(&pArg1->n08))
    {
        if (sub_0000000140C71BA0(pArg1, pArg3))
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}
