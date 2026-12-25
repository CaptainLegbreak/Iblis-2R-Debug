// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140509470;
struct Object_140509470_1;
struct Object_140509470_1
{
    Object_140509470* p00;                  // 0x00
    long long n08;                          // 0x08
};
struct Object_140509470
{
    char _unk0x00[0x64];
};

void sub_0000000140502400(void*, void*, unsigned char);   // 0x0000000140502400
void* sub_0000000140503C60(void*, void*, void*);   // 0x0000000140503C60

// 0x0000000140509470
void* sub_0000000140509470(Object_140509470_1* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    Object_140509470* pLocal3 = (Object_140509470*)sub_0000000140503C60(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_0000000140502400(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
