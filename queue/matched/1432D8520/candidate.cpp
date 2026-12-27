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

void* Min(void*, void*);   // 0x0000000140344000
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360

// 0x00000001432D8520
void* sub_00000001432D8520(void* pArg1, Object_1432D8520* destCount, void* dest, unsigned int sourceCount, void* pArg5)
{
    if (dest)
    {
        bool result = destCount->n00 >= sourceCount;
        destCount->n00 = ((Object_1432D8520_1*)Min(destCount, &sourceCount))->n00;
        unsigned int i = 0;
        for (; i < destCount->n00; ++i)
        {
            *(Object_1432D8520_2*)&((unsigned short*)dest)[i] = *(Object_1432D8520_2*)&((unsigned short*)pArg5)[i];
        }
        sub_000000014101D360((Object_14101D360*)pArg1, result ? false : true);
        return pArg1;
    }
    else
    {
        destCount->n00 = sourceCount;
        sub_000000014101D360((Object_14101D360*)pArg1, 0);
        return pArg1;
    }
}
