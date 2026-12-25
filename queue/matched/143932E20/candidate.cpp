// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143932E20;
struct Object_143932E20_1;
struct Object_143932E20_2;
struct Object_143932E20_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char c19;                               // 0x19
    char _unk0x1A[0x6];
    unsigned char n20;                      // 0x20
};
struct Object_143932E20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char c19;                               // 0x19
};
struct Object_143932E20
{
    char _unk0x00[0x8];
    Object_143932E20_1* p08;                // 0x08
};

void* sub_0000000143858450(void*);   // 0x0000000143858450
void* sub_0000000143858480(void*);   // 0x0000000143858480
void* sub_0000000143932F90(void*, void*, unsigned char, unsigned char);   // 0x0000000143932F90
void sub_0000000143933490(void*, void*, void*);   // 0x0000000143933490

// 0x0000000143932E20
void* sub_0000000143932E20(void* pArg1, Object_143932E20_2* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_143932E20* pLocal1 = (Object_143932E20*)sub_0000000143858450(pArg1);
    Object_143932E20_1* pLocal2 = pLocal1->p08;
    if (!pArg2->c19)
    {
        unsigned char nLocal3;
        Object_143932E20_1* pLocal4 = (Object_143932E20_1*)sub_0000000143932F90(pArg1, &pArg2->n20, nArg4, nLocal3);
        pLocal4->p08 = pArg3;
        pLocal4->n18 = pArg2->n18;
        if (pLocal2->c19)
            pLocal2 = pLocal4;
        if (0 != 1)
        {
            pLocal4->p00 = sub_0000000143932E20(pArg1, (Object_143932E20_2*)pArg2->p00, pLocal4, nArg4);
            pLocal4->p10 = sub_0000000143932E20(pArg1, (Object_143932E20_2*)pArg2->p10, pLocal4, nArg4);
        }
        else if (0)
            sub_0000000143933490(pLocal1, sub_0000000143858480(pArg1), pLocal2);
    }
    return pLocal2;
}
