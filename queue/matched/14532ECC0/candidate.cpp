// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14532ECC0;
struct Object_14532ECC0
{
    unsigned char n00;                  // 0x00
};


extern long long g_00000001493D3F00[];   // 0x00000001493D3F00

// 0x000000014532ECC0
void* sub_000000014532ECC0(void* pArg1, unsigned long long nArg2)
{
    void* pLocal1 = 0;
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        unsigned char nLocal3 = ((Object_14532ECC0*)((char*)pArg1 + nLocal2))->n00;
        pLocal1 = (void*)(g_00000001493D3F00[*(unsigned char*)((char*)&pLocal1 + 0) ^ nLocal3] ^ (unsigned long long)pLocal1 >> 8);
    }
    return pLocal1;
}
