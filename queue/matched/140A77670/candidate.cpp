// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ItemsTxt;
struct Object_140A77670;
struct Object_140A77670_1;
struct Object_140A77670_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140A77670
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};
struct D2ItemsTxt
{
    char _unk0x00[0x143];
    unsigned char n143;                     // 0x143
    char _unk0x144[0x24];
    unsigned char an168[1];                 // 0x168
    char _unk0x169[0x21];
    unsigned char an18A[1];                 // 0x18A
    char _unk0x18B[0x29];
    unsigned char n1B4;                     // 0x1B4
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* sub_0000000140A8D100(unsigned char, int);   // 0x0000000140A8D100

// 0x0000000140A77670
bool sub_0000000140A77670(unsigned char nArg1, int nArg2, int nArg3)
{
    D2ItemsTxt* pLocal1 = DATATBLS_GetItemsTxtRecord(nArg1, nArg3);
    if (!pLocal1)
        return false;
    Object_140A77670* pLocal2 = (Object_140A77670*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2);
    if (!pLocal2 || !(pLocal2->an3C[1] & gdwBitMasks[1]))
        return false;
    Object_140A77670_1* pLocal3 = (Object_140A77670_1*)sub_0000000140A8D100(nArg1, nArg2);
    if (!pLocal3 || pLocal3->n18 < 0)
        return false;
    return pLocal1->n143 && (pLocal1->an168[pLocal3->n18] || pLocal1->an18A[pLocal3->n18]) && pLocal1->n1B4;
}
