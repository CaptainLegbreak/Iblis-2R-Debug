// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14352A350;
struct SARC4Key;
struct Object_14352A350_2;
struct Object_14352A350
{
    char _unk0x00[0x102];
};
struct SARC4Key
{
    char _unk0x00[0x100];
    unsigned char m_x;                      // 0x100
    unsigned char m_y;                      // 0x101
};
struct Object_14352A350_2
{
    unsigned char n00;                      // 0x00
};

void sub_0000000140FE5250(void*, void*);   // 0x0000000140FE5250

// 0x000000014352A350
void SARC4ProcessBuffer(void* data, unsigned long long length, void* cryptKey, SARC4Key* resultKey)
{
    if (!resultKey)
    {
        resultKey = (SARC4Key*)cryptKey;
    }
    else
    {
        if (cryptKey != resultKey)
        {
            *(Object_14352A350*)resultKey = *(Object_14352A350*)cryptKey;
        }
    }
    unsigned char x = resultKey->m_x;
    unsigned char y = resultKey->m_y;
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
    resultKey->m_x = x;
    resultKey->m_y = y;
}
