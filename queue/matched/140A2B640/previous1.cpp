// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2B640;
struct Object_140A2B640_1;
struct Object_140A2B640_2;
struct Object_140A2B640_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B640_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B640
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

void sub_00000001409A7AA0(void*, void*, void*, void*, void*);   // 0x00000001409A7AA0

// 0x0000000140A2B640
bool sub_0000000140A2B640(Object_140A2B640* pArg1, Object_140A2B640_1* pArg2)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    sub_00000001409A7AA0(pArg1, &nLocal4, &nLocal2, &nLocal3, &nLocal1);
    if (pArg2->n00 + pArg2->n08 > nLocal3)
        nLocal3 = pArg2->n00 + pArg2->n08;
    if (pArg2->n00 < nLocal4)
        nLocal4 = pArg2->n00;
    if (pArg2->n04 + pArg2->n0C > nLocal1)
        nLocal1 = pArg2->n04 + pArg2->n0C;
    if (pArg2->n04 < nLocal2)
        nLocal2 = pArg2->n04;
    Object_140A2B640_2* pLocal5 = (Object_140A2B640_2*)(&pArg1->n24);
    return pLocal5->n08 >= nLocal3 - nLocal4 && pLocal5->n0C >= nLocal1 - nLocal2;
}
