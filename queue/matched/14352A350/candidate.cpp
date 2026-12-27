// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14352A350;
struct Object_14352A350_1;
struct Object_14352A350_2;
struct Object_14352A350
{
    char _unk0x00[0x102];
};
struct Object_14352A350_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
    unsigned char n101;                 // 0x101
};
struct Object_14352A350_2
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140FE5250(void*, void*);   // 0x0000000140FE5250

// 0x000000014352A350
void sub_000000014352A350(void* data, unsigned long long length, void* cryptKey, Object_14352A350_1* resultKey)
{
    if (!resultKey)
    {
        resultKey = (Object_14352A350_1*)cryptKey;
    }
    else
    {
        if (cryptKey != resultKey)
        {
            *(Object_14352A350*)resultKey = *(Object_14352A350*)cryptKey;
        }
    }
    unsigned char x = resultKey->n100;
    unsigned char y = resultKey->n101;
    void* state = &((char*)resultKey)[0];
    int accumulatedXor = 0;
    unsigned long long lengthInFours = length / 4;
    unsigned long long counter = 0;
    for (; counter < lengthInFours; ++counter)
    {
        ++x;
        y += ((unsigned char*)state)[(unsigned int)x];
        sub_0000000140FE5250(&((char*)state)[(unsigned int)x], &((char*)state)[(unsigned int)y]);
        unsigned char nLocal7 = (unsigned char)(((unsigned char*)state)[(unsigned int)x] + ((unsigned char*)state)[(unsigned int)y]);
        accumulatedXor = ((unsigned char*)state)[(unsigned int)nLocal7];
        ++x;
        y += ((unsigned char*)state)[(unsigned int)x];
        sub_0000000140FE5250(&((char*)state)[(unsigned int)x], &((char*)state)[(unsigned int)y]);
        nLocal7 = (unsigned char)(((unsigned char*)state)[(unsigned int)x] + ((unsigned char*)state)[(unsigned int)y]);
        accumulatedXor |= ((unsigned char*)state)[(unsigned int)nLocal7] << 8;
        ++x;
        y += ((unsigned char*)state)[(unsigned int)x];
        sub_0000000140FE5250(&((char*)state)[(unsigned int)x], &((char*)state)[(unsigned int)y]);
        nLocal7 = (unsigned char)(((unsigned char*)state)[(unsigned int)x] + ((unsigned char*)state)[(unsigned int)y]);
        accumulatedXor |= ((unsigned char*)state)[(unsigned int)nLocal7] << 16;
        ++x;
        y += ((unsigned char*)state)[(unsigned int)x];
        sub_0000000140FE5250(&((char*)state)[(unsigned int)x], &((char*)state)[(unsigned int)y]);
        nLocal7 = (unsigned char)(((unsigned char*)state)[(unsigned int)x] + ((unsigned char*)state)[(unsigned int)y]);
        accumulatedXor |= ((unsigned char*)state)[(unsigned int)nLocal7] << 24;
        ((int*)data)[counter] ^= accumulatedXor;
    }
    counter <<= 2;
    for (; counter < length; ++counter)
    {
        ++x;
        y += ((unsigned char*)state)[(unsigned int)x];
        sub_0000000140FE5250(&((char*)state)[(unsigned int)x], &((char*)state)[(unsigned int)y]);
        unsigned char nLocal8 = (unsigned char)(((unsigned char*)state)[(unsigned int)x] + ((unsigned char*)state)[(unsigned int)y]);
        ((Object_14352A350_2*)((char*)data + counter))->n00 ^= ((unsigned char*)state)[(unsigned int)nLocal8];
    }
    resultKey->n100 = x;
    resultKey->n101 = y;
}
