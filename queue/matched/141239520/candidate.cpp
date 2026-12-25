// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141239520;
struct Object_141239520
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000141068730(void*, void*);   // 0x0000000141068730

// 0x0000000141239520
void* sub_0000000141239520(Object_141239520* pArg1, long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_141239520*)(&pArg1->n10))
    {
        sub_0000000141068730(pArg1, pArg3);
    }
    return pArg1;
}
