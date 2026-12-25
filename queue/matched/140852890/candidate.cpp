// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140852890;
struct Object_140852890_1;
struct Object_140852890_2;
struct Object_140852890_3;
struct Object_140852890_3
{
    char _unk0x00[0x20];
};
struct Object_140852890_2
{
    char _unk0x00[0x20];
};
struct Object_140852890_1
{
    char _unk0x00[0x20];
};
struct Object_140852890
{
    short n00;                              // 0x00
    char _unk0x02[0x24B];
    unsigned char n24D;                     // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_000000014084DA60(int);   // 0x000000014084DA60
int sub_000000014084E5C0(void*, int, unsigned char);   // 0x000000014084E5C0
int sub_000000014084E870(void*, int, int, unsigned char);   // 0x000000014084E870
void sub_0000000140850F90(void*, void*, void*, unsigned char);   // 0x0000000140850F90
void sub_0000000140852420(unsigned char, void*, int*, int*, void*, int, void*, void*);   // 0x0000000140852420
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_00000001409D6B20(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
int sub_00000001409D6D40(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0

// 0x0000000140852890
void sub_0000000140852890(unsigned char nArg1, void* pArg2, void* pArg3, Object_140852890* pArg4, int nArg5, LootFilterString* pArg6, LootFilterString* pArg7, int* pArg8, int* pArg9)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = pArg4->n24D;
    *pArg8 = 0;
    sub_0000000140852420(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, nLocal3, pArg3, nullptr);
    int nLocal4 = 0;
    int nLocal5 = 0;
    *pArg9 = sub_000000014084DA60(pArg4->n284);
    int nLocal6 = sub_00000001409D6B20(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal7 = nLocal4;
    nLocal4 = nLocal7 + nLocal6;
    int nLocal8 = sub_00000001409D6D40(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal9 = nLocal5;
    nLocal5 = nLocal9 + nLocal8;
    int nLocal10 = sub_00000001409D6F60(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
    int nLocal11 = nLocal4;
    nLocal4 = nLocal11 + nLocal10;
    int nLocal12 = sub_00000001409D70E0(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
    int nLocal13 = nLocal5;
    nLocal5 = nLocal13 + nLocal12;
    sub_0000000140850F90(pArg2, &nLocal4, &nLocal5, pArg4->n284);
    Object_140852890_1 tLocal14;
    if (nLocal1 == 0 && nLocal2 == 0)
    {
        if (nLocal5 < nLocal4)
            sub_000000014084E5C0(&tLocal14, nLocal4, 0);
        else
            sub_0000000140852510(nLocal4, nLocal5, &tLocal14);
        sub_0000000140387B90(pArg6, &tLocal14);
        *pArg8 = *pArg9;
        return;
    }
    if (nLocal4 == 0 && nLocal5 == 0)
    {
        if (nLocal2 < nLocal1)
            sub_000000014084E5C0(&tLocal14, nLocal1, 0);
        else
            sub_0000000140852510(nLocal1, nLocal2, &tLocal14);
        sub_0000000140387B90(pArg6, &tLocal14);
        return;
    }
    Object_140852890_2 tLocal15;
    sub_000000014084E870(&tLocal15, nLocal1, nLocal2, 0);
    sub_0000000140387B90(pArg6, &tLocal15);
    Object_140852890_3 tLocal16;
    sub_000000014084E870(&tLocal16, nLocal4, nLocal5, 0);
    sub_0000000140387B90(pArg7, &tLocal16);
}
