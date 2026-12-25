// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432D8520;
struct Object_1432D8520_1;
struct Object_1432D8520_2;
struct Object_1432D8520
{
    unsigned int n00;                   // 0x00
};
struct Object_1432D8520_1
{
    unsigned int n00;                   // 0x00
};
struct Object_1432D8520_2
{
    char _unk0x00[0x2];
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360

// 0x00000001432D8520
void* sub_00000001432D8520(void* pArg1, Object_1432D8520* pArg2, void* pArg3, unsigned int nArg4, void* pArg5)
{
    if (pArg3)
    {
        bool nLocal1 = pArg2->n00 >= nArg4;
        pArg2->n00 = ((Object_1432D8520_1*)sub_0000000140344000(pArg2, &nArg4))->n00;
        unsigned int nLocal2 = 0;
        for (; nLocal2 < pArg2->n00; ++nLocal2)
        {
            *(Object_1432D8520_2*)&((unsigned short*)pArg3)[nLocal2] = *(Object_1432D8520_2*)&((unsigned short*)pArg5)[nLocal2];
        }
        sub_000000014101D360((Object_14101D360*)pArg1, nLocal1 ? false : true);
        return pArg1;
    }
    else
    {
        pArg2->n00 = nArg4;
        sub_000000014101D360((Object_14101D360*)pArg1, 0);
        return pArg1;
    }
}
