// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143845020;
struct Object_143845020_1;
struct Object_143845020_2;
struct Object_143845020_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char c19;                               // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                      // 0x1C
};
struct Object_143845020_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char c19;                               // 0x19
};
struct Object_143845020
{
    char _unk0x00[0x8];
    Object_143845020_1* p08;                // 0x08
};

void* sub_000000014382FA30(void*);   // 0x000000014382FA30
void* sub_000000014382FAF0(void*);   // 0x000000014382FAF0
void* sub_0000000143845190(void*, void*, unsigned char, unsigned char);   // 0x0000000143845190
void sub_00000001438454B0(void*, void*, void*);   // 0x00000001438454B0

// 0x0000000143845020
void* sub_0000000143845020(void* pArg1, Object_143845020_2* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_143845020* pLocal1 = (Object_143845020*)sub_000000014382FA30(pArg1);
    Object_143845020_1* pLocal2 = pLocal1->p08;
    if (!pArg2->c19)
    {
        unsigned char nLocal3;
        Object_143845020_1* pLocal4 = (Object_143845020_1*)sub_0000000143845190(pArg1, &pArg2->n1C, nArg4, nLocal3);
        pLocal4->p08 = pArg3;
        pLocal4->n18 = pArg2->n18;
        if (pLocal2->c19)
            pLocal2 = pLocal4;
        if (0 != 1)
        {
            pLocal4->p00 = sub_0000000143845020(pArg1, (Object_143845020_2*)pArg2->p00, pLocal4, nArg4);
            pLocal4->p10 = sub_0000000143845020(pArg1, (Object_143845020_2*)pArg2->p10, pLocal4, nArg4);
        }
        else if (0)
            sub_00000001438454B0(pLocal1, sub_000000014382FAF0(pArg1), pLocal2);
    }
    return pLocal2;
}
