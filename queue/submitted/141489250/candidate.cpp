// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141489250;
struct Object_141489250_1;
struct Object_141489250
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_141489250_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_000000014148B160(void*, void*);   // 0x000000014148B160
bool sub_0000000141491AC0(void*, void*, void*);   // 0x0000000141491AC0

// 0x0000000141489250
bool sub_0000000141489250(Object_141489250* pArg1, void* pArg2, Object_141489250_1* pArg3, void* pArg4, void* pArg5)
{
    if (sub_000000014148B160(pArg1, pArg2) != sub_000000014148B160(pArg3, pArg4))
    {
        return false;
    }
    for (; pArg1 != pArg2; pArg1 = (Object_141489250*)(&pArg1->n58), pArg3 = (Object_141489250_1*)(&pArg3->n58))
    {
        if (!sub_0000000141491AC0(&pArg5, pArg1, pArg3))
        {
            return false;
        }
    }
    return true;
}
