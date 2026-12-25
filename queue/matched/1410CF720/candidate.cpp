// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410CF720;
struct Object_1410CF720_1;
struct Object_1410CF720_2;
struct Object_1410CF720_2
{
    void* ap00[1];                          // 0x00
    void* ap08[1];                          // 0x08
};
struct Object_1410CF720_1
{
    char _unk0x00[0x8];
};
struct Object_1410CF720
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410D1920(void*);   // 0x00000001410D1920
void sub_00000001410E3BD0(void*, void*, void*);   // 0x00000001410E3BD0
void* sub_00000001410EB440(void*);   // 0x00000001410EB440
void* sub_000000014111A7D0(void*, void*);   // 0x000000014111A7D0
void sub_000000014111A890(void*, void*, void*, void*);   // 0x000000014111A890
void sub_000000014111ACE0(void*, void*, void*);   // 0x000000014111ACE0
void* sub_000000014111AFD0(void*);   // 0x000000014111AFD0
void* sub_000000014111C4F0(void*, void*, void*, void*);   // 0x000000014111C4F0
void* sub_000000014111C590(void*, void*, void*, void*);   // 0x000000014111C590
void sub_000000014111C700();   // 0x000000014111C700
void* sub_0000000141121D30(void*, void*);   // 0x0000000141121D30
void sub_00000001411272C0(void*, void*, void*);   // 0x00000001411272C0
void* sub_000000014112D450(void*);   // 0x000000014112D450

// 0x00000001410CF720
void* sub_00000001410CF720(Object_1410CF720* pArg1, Object_1410CF720_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014111AFD0(pArg1);
    Object_1410CF720* pLocal2 = pArg1;
    Object_1410CF720_1** pLocal3 = (Object_1410CF720_1**)(&pLocal2->n08);
    Object_1410CF720_1** pLocal4 = (Object_1410CF720_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_000000014112D450(pArg1))
        sub_000000014111C700();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014111A7D0(pArg1, pLocal7);
    Object_1410CF720_2* pLocal9 = (Object_1410CF720_2*)sub_0000000141121D30(pLocal1, pLocal8);
    Object_1410CF720_2* pLocal10 = (Object_1410CF720_2*)(&pLocal9->ap08[nLocal5]);
    Object_1410CF720_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001410EB440(pArg3);
        void* pLocal13 = sub_00000001410D1920(&pLocal9->ap00[nLocal5]);
        sub_00000001410E3BD0(pLocal1, pLocal13, pLocal12);
        pLocal11 = (Object_1410CF720_2*)(&pLocal9->ap00[nLocal5]);
        if (pArg2 == *pLocal4)
            sub_000000014111C590(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014111C4F0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014111C4F0(pArg1, pArg2, *pLocal4, &pLocal9->ap08[nLocal5]);
        }
    }
    else if (0)
    {
        sub_000000014111ACE0(pArg1, pLocal11, pLocal10);
        sub_00000001411272C0(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014111A890(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9->ap00[nLocal5];
}
