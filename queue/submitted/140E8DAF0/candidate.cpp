// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RegionMonsterStrc;
struct D2RegionMonsterStrc
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};

int sub_0000000140E8D8F0(void*, void*);   // 0x0000000140E8D8F0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E8DAF0
void* sub_0000000140E8DAF0(D2RegionMonsterStrc* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (D2RegionMonsterStrc*)(&pArg1->n34))
    {
        if (sub_0000000140E8D8F0(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
