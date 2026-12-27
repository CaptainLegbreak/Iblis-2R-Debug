// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437EE260;
struct Object_1437EE260_1;
struct Object_1437EE260
{
    long long _unk0x00[128];
};
struct Object_1437EE260_1
{
    unsigned char n00;                  // 0x00
};

unsigned long crc32_little(unsigned long, unsigned char const*, unsigned long long);   // 0x00000001437EE620
unsigned int sub_00000001437EEE20(unsigned int, unsigned long long, unsigned long long);   // 0x00000001437EEE20

// 0x00000001437EE260
int sub_00000001437EE260(unsigned int nArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    if (!nArg2)
    {
        return 0;
    }
    if (true)
    {
        int nLocal1 = 1;
        if (*(unsigned char*)((char*)&nLocal1 + 0))
        {
            return crc32_little(nArg1, (unsigned char const*)nArg2, nArg3);
        }
        else
        {
            return sub_00000001437EEE20(nArg1, nArg2, nArg3);
        }
    }
    nArg1 ^= 0xFFFFFFFF;
    while (nArg3 >= 8)
    {
        nArg1 = ((int*)(&((Object_1437EE260*)(void*)"")[0]))[(int)((nArg1 ^ ((Object_1437EE260_1*)nArg2)->n00) & 255)] ^ nArg1 >> 8;
        ++nArg2;
        nArg1 = ((int*)(&((Object_1437EE260*)(void*)"")[0]))[(int)((nArg1 ^ ((Object_1437EE260_1*)nArg2)->n00) & 255)] ^ nArg1 >> 8;
        ++nArg2;
        nArg1 = ((int*)(&((Object_1437EE260*)(void*)"")[0]))[(int)((nArg1 ^ ((Object_1437EE260_1*)nArg2)->n00) & 255)] ^ nArg1 >> 8;
        ++nArg2;
        nArg1 = ((int*)(&((Object_1437EE260*)(void*)"")[0]))[(int)((nArg1 ^ ((Object_1437EE260_1*)nArg2)->n00) & 255)] ^ nArg1 >> 8;
        ++nArg2;
        nArg1 = ((int*)(&((Object_1437EE260*)(void*)"")[0]))[(int)((nArg1 ^ ((Object_1437EE260_1*)nArg2)->n00) & 255)] ^ nArg1 >> 8;
        ++nArg2;
        nArg1 = ((int*)(&((Object_1437EE260*)(void*)"")[0]))[(int)((nArg1 ^ ((Object_1437EE260_1*)nArg2)->n00) & 255)] ^ nArg1 >> 8;
        ++nArg2;
        nArg1 = ((int*)(&((Object_1437EE260*)(void*)"")[0]))[(int)((nArg1 ^ ((Object_1437EE260_1*)nArg2)->n00) & 255)] ^ nArg1 >> 8;
        ++nArg2;
        nArg1 = ((int*)(&((Object_1437EE260*)(void*)"")[0]))[(int)((nArg1 ^ ((Object_1437EE260_1*)nArg2)->n00) & 255)] ^ nArg1 >> 8;
        ++nArg2;
        nArg3 -= 8;
    }
    if (nArg3)
    {
        do
        {
            nArg1 = ((int*)(&((Object_1437EE260*)(void*)"")[0]))[(int)((nArg1 ^ ((Object_1437EE260_1*)nArg2)->n00) & 255)] ^ nArg1 >> 8;
            ++nArg2;
            --nArg3;
        } while (nArg3);
    }
    return nArg1 ^ 0xFFFFFFFF;
}
