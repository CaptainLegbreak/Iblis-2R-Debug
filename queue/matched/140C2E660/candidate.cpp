// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C2E660;
struct Object_140C2E660_1;
struct Object_140C2E660
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140C2E660_1
{
    char _unk0x00[0x10];
    unsigned char a10[1];
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680

// 0x0000000140C2E660
bool sub_0000000140C2E660(Object_140C2E660* pArg1, int nArg2)
{
    if (!nArg2 || !pArg1->n00)
    {
        return false;
    }
    Object_140C2E660_1* pLocal1 = (Object_140C2E660_1*)sub_000000014070C680(pArg1->n01, nArg2);
    if (!pLocal1 || !(pLocal1->a10[5] & ((int*)gdwBitMasks)[2]))
    {
        return false;
    }
    return true;
}
