// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CC4E0;
struct Object_1411CC4E0_1;
struct Object_1411CC4E0_2;
struct Object_1411CC4E0_2
{
    int an00[1];                            // 0x00
    int an04[1];                            // 0x04
};
struct Object_1411CC4E0_1
{
    char _unk0x00[0x4];
};
struct Object_1411CC4E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5EF0(void*);   // 0x00000001411D5EF0
void sub_000000014121F360(void*, void*, void*);   // 0x000000014121F360
void* sub_0000000141245180(void*);   // 0x0000000141245180
void* sub_00000001413B0650(void*, void*);   // 0x00000001413B0650
void sub_00000001413B1E50(void*, void*, void*, void*);   // 0x00000001413B1E50
void sub_00000001413B4D00(void*, void*, void*);   // 0x00000001413B4D00
void* sub_00000001413B69B0(void*);   // 0x00000001413B69B0
void* sub_00000001413C14B0(void*, void*, void*, void*);   // 0x00000001413C14B0
void* sub_00000001413C28B0(void*, void*, void*, void*);   // 0x00000001413C28B0
void sub_00000001413C3CD0();   // 0x00000001413C3CD0
void* sub_00000001413CE800(void*, void*);   // 0x00000001413CE800
void sub_00000001413DF810(void*, void*, void*);   // 0x00000001413DF810
void* sub_00000001413EDCE0(void*);   // 0x00000001413EDCE0

// 0x00000001411CC4E0
void* sub_00000001411CC4E0(Object_1411CC4E0* pArg1, Object_1411CC4E0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B69B0(pArg1);
    Object_1411CC4E0* pLocal2 = pArg1;
    Object_1411CC4E0_1** pLocal3 = (Object_1411CC4E0_1**)(&pLocal2->n08);
    Object_1411CC4E0_1** pLocal4 = (Object_1411CC4E0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EDCE0(pArg1))
        sub_00000001413C3CD0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B0650(pArg1, pLocal7);
    Object_1411CC4E0_2* pLocal9 = (Object_1411CC4E0_2*)sub_00000001413CE800(pLocal1, pLocal8);
    Object_1411CC4E0_2* pLocal10 = (Object_1411CC4E0_2*)(&pLocal9->an04[nLocal5]);
    Object_1411CC4E0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141245180(pArg3);
        void* pLocal13 = sub_00000001411D5EF0(&pLocal9->an00[nLocal5]);
        sub_000000014121F360(pLocal1, pLocal13, pLocal12);
        pLocal11 = (Object_1411CC4E0_2*)(&pLocal9->an00[nLocal5]);
        if (pArg2 == *pLocal4)
            sub_00000001413C28B0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C14B0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C14B0(pArg1, pArg2, *pLocal4, &pLocal9->an04[nLocal5]);
        }
    }
    else if (0)
    {
        sub_00000001413B4D00(pArg1, pLocal11, pLocal10);
        sub_00000001413DF810(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B1E50(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9->an00[nLocal5];
}
