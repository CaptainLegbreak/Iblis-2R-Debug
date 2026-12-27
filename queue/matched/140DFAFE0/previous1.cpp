// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2ItemsTxt;
struct Object_140D7E850_1;
struct Object_140DFAFE0;
struct Object_140DFAFE0_1;
struct Object_140DFAFE0_1
{
    char _unk0x00[0x10D];
    unsigned char n10D;                     // 0x10D
};
struct Object_140DFAFE0
{
    char _unk0x00[0x10D];
    unsigned char n10D;                     // 0x10D
};
struct Object_140D7E850_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
void* DataTablesGetItemStatsByCode(unsigned char, int, void*);   // 0x000000014095E090
int sub_0000000140A20210(void*, int);   // 0x0000000140A20210
void* sub_0000000140D7E850(Object_140D7E850_1*);   // 0x0000000140D7E850

// 0x0000000140DFAFE0
int sub_0000000140DFAFE0(Object_140D7E850_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (Byte(pArg1->n106) == Byte(1))
        return nArg2;
    D2ItemsTxt* pLocal1 = DATATBLS_GetItemsTxtRecord(pArg1->n106, nArg2);
    if (!pLocal1)
        return nArg2;
    void* pLocal2 = sub_0000000140D7E850(pArg1);
    int nLocal3 = pLocal1->n88;
    int nLocal4 = pLocal1->n8C;
    if (pLocal1->n88 == 0x20202020 || pLocal1->n88 == 0)
        return nArg2;
    int nLocal5;
    Object_140DFAFE0* pLocal6 = (Object_140DFAFE0*)DataTablesGetItemStatsByCode(pArg1->n106, nLocal3, &nLocal5);
    if (!pLocal6)
        return nArg2;
    int nLocal7 = pLocal6->n10D;
    int nLocal8 = (nArg3 - nLocal7) * nArg4 + 1;
    if (nLocal8 <= 0)
        return nArg2;
    int nLocal9 = sub_0000000140A20210(pLocal2, 0x2710);
    if (nLocal9 < nLocal8)
        return nLocal5;
    if (pLocal1->n8C == 0x20202020 || pLocal1->n8C == 0)
        return nArg2;
    int nLocal10;
    Object_140DFAFE0_1* pLocal11 = (Object_140DFAFE0_1*)DataTablesGetItemStatsByCode(pArg1->n106, nLocal4, &nLocal10);
    if (!pLocal11)
        return nArg2;
    int nLocal12 = pLocal11->n10D;
    nLocal8 = (nArg3 - nLocal12) * nArg5 + 1;
    if (nLocal8 <= 0)
        return nArg2;
    nLocal9 = sub_0000000140A20210(pLocal2, 0x2710);
    if (nLocal9 < nLocal8)
        return nLocal10;
    return nArg2;
}
