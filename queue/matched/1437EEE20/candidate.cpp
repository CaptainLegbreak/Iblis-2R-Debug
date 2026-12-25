// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437EEE20;
struct Object_1437EEE20_1;
struct Object_1437EEE20_2;
struct Object_1437EEE20
{
    void* _unk0x00[128];
};
struct Object_1437EEE20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437EEE20_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};


// 0x00000001437EEE20
unsigned int sub_00000001437EEE20(unsigned int nArg1, unsigned long long nArg2, unsigned long long nArg3)
{
    unsigned int nLocal1 = (nArg1 >> 24 & 255) + (nArg1 >> 8 & 0xFF00) + ((nArg1 & 0xFF00) << 8) + ((nArg1 & 255) << 24);
    nLocal1 = ~nLocal1;
    while (nArg3 && nArg2 & 3)
    {
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 >> 24 ^ ((Object_1437EEE20_1*)nArg2)->n00] ^ nLocal1 << 8;
        ++nArg2;
        --nArg3;
    }
    Object_1437EEE20_2* pLocal2 = (Object_1437EEE20_2*)nArg2;
    while (nArg3 >= 32)
    {
        nLocal1 ^= pLocal2->n00;
        pLocal2 = (Object_1437EEE20_2*)(&pLocal2->n04);
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[5]))[nLocal1 >> 8 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[6]))[nLocal1 >> 16 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[7]))[nLocal1 >> 24];
        nLocal1 ^= pLocal2->n00;
        pLocal2 = (Object_1437EEE20_2*)(&pLocal2->n04);
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[5]))[nLocal1 >> 8 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[6]))[nLocal1 >> 16 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[7]))[nLocal1 >> 24];
        nLocal1 ^= pLocal2->n00;
        pLocal2 = (Object_1437EEE20_2*)(&pLocal2->n04);
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[5]))[nLocal1 >> 8 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[6]))[nLocal1 >> 16 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[7]))[nLocal1 >> 24];
        nLocal1 ^= pLocal2->n00;
        pLocal2 = (Object_1437EEE20_2*)(&pLocal2->n04);
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[5]))[nLocal1 >> 8 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[6]))[nLocal1 >> 16 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[7]))[nLocal1 >> 24];
        nLocal1 ^= pLocal2->n00;
        pLocal2 = (Object_1437EEE20_2*)(&pLocal2->n04);
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[5]))[nLocal1 >> 8 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[6]))[nLocal1 >> 16 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[7]))[nLocal1 >> 24];
        nLocal1 ^= pLocal2->n00;
        pLocal2 = (Object_1437EEE20_2*)(&pLocal2->n04);
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[5]))[nLocal1 >> 8 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[6]))[nLocal1 >> 16 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[7]))[nLocal1 >> 24];
        nLocal1 ^= pLocal2->n00;
        pLocal2 = (Object_1437EEE20_2*)(&pLocal2->n04);
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[5]))[nLocal1 >> 8 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[6]))[nLocal1 >> 16 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[7]))[nLocal1 >> 24];
        nLocal1 ^= pLocal2->n00;
        pLocal2 = (Object_1437EEE20_2*)(&pLocal2->n04);
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[5]))[nLocal1 >> 8 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[6]))[nLocal1 >> 16 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[7]))[nLocal1 >> 24];
        nArg3 -= 32;
    }
    while (nArg3 >= 4)
    {
        nLocal1 ^= pLocal2->n00;
        pLocal2 = (Object_1437EEE20_2*)(&pLocal2->n04);
        nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[5]))[nLocal1 >> 8 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[6]))[nLocal1 >> 16 & 255] ^ ((int*)(&((Object_1437EEE20*)(void*)"")[7]))[nLocal1 >> 24];
        nArg3 -= 4;
    }
    nArg2 = (unsigned long long)pLocal2;
    if (nArg3)
    {
        do
        {
            nLocal1 = ((int*)(&((Object_1437EEE20*)(void*)"")[4]))[nLocal1 >> 24 ^ ((Object_1437EEE20_1*)nArg2)->n00] ^ nLocal1 << 8;
            ++nArg2;
            --nArg3;
        } while (nArg3);
    }
    nLocal1 = ~nLocal1;
    return (nLocal1 >> 24 & 255) + (nLocal1 >> 8 & 0xFF00) + ((nLocal1 & 0xFF00) << 8) + ((nLocal1 & 255) << 24);
}
