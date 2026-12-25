// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417300D0;
struct Object_1417300D0_1;
struct Object_1417300D0_2;
struct Object_1417300D0_2
{
    char _unk0x00[0x58];
};
struct Object_1417300D0_1
{
    char _unk0x00[0x58];
};
struct Object_1417300D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000141731990(void*);   // 0x0000000141731990
void sub_00000001417440C0(void*, void*, void*);   // 0x00000001417440C0
void* sub_00000001417576C0(void*);   // 0x00000001417576C0
void* sub_0000000141788130(void*, void*);   // 0x0000000141788130
void sub_0000000141789650(void*, void*, void*, void*);   // 0x0000000141789650
void sub_000000014178A600(void*, void*, void*);   // 0x000000014178A600
void* sub_000000014178ABC0(void*);   // 0x000000014178ABC0
void* sub_000000014178CDA0(void*, void*, void*, void*);   // 0x000000014178CDA0
void* sub_000000014178DB60(void*, void*, void*, void*);   // 0x000000014178DB60
void sub_000000014178E100();   // 0x000000014178E100
void* sub_000000014178FDA0(void*, void*);   // 0x000000014178FDA0
void sub_0000000141793C90(void*, void*, void*);   // 0x0000000141793C90
void* sub_0000000141797260(void*);   // 0x0000000141797260

// 0x00000001417300D0
void* sub_00000001417300D0(Object_1417300D0* pArg1, Object_1417300D0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014178ABC0(pArg1);
    Object_1417300D0* pLocal2 = pArg1;
    Object_1417300D0_1** pLocal3 = (Object_1417300D0_1**)(&pLocal2->n08);
    Object_1417300D0_1** pLocal4 = (Object_1417300D0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000141797260(pArg1))
        sub_000000014178E100();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000141788130(pArg1, pLocal7);
    Object_1417300D0_2* pLocal9 = (Object_1417300D0_2*)sub_000000014178FDA0(pLocal1, pLocal8);
    Object_1417300D0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1417300D0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001417576C0(pArg3);
        void* pLocal13 = sub_0000000141731990(&pLocal9[nLocal5]);
        sub_00000001417440C0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014178DB60(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014178CDA0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014178CDA0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_000000014178A600(pArg1, pLocal11, pLocal10);
        sub_0000000141793C90(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000141789650(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
