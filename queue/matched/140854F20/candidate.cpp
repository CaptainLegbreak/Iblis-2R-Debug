// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct LootFilterString;
struct Object_140854F20;
struct Object_140854F20_1;
struct Object_140854F20_1
{
    char _unk0x00[0x20];
};
struct Object_140854F20
{
    short n00;                              // 0x00
    char _unk0x02[0x24B];
    unsigned char n24D;                     // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int SKILLDESC_GetETypeColor(int);   // 0x000000014084DA60
void sub_0000000140852420(unsigned char, void*, int*, int*, void*, int, void*, void*);   // 0x0000000140852420
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int sub_00000001409D6B20(unsigned char, void*, int, int, int);   // 0x00000001409D6B20
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409D6D40(unsigned char, void*, int, int, int);   // 0x00000001409D6D40
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409D6F60(unsigned char, void*, int, int, int);   // 0x00000001409D6F60
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409D70E0(unsigned char, void*, int, int, int);   // 0x00000001409D70E0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001409D7240(unsigned char, void*, int, int, int);   // 0x00000001409D7240
// iblis: differs the function keeps 4 parameters

// 0x0000000140854F20
void sub_0000000140854F20(unsigned char nArg1, void* pArg2, void* pArg3, Object_140854F20* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = pArg4->n24D;
    *pArg8 = SKILLDESC_GetETypeColor(pArg4->n284);
    int nLocal4 = sub_00000001409D6B20(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal5 = nLocal1;
    nLocal1 = nLocal5 + nLocal4;
    int nLocal6 = sub_00000001409D6D40(nArg1, pArg2, pArg4->n00, nArg5, 0) >> 8;
    int nLocal7 = nLocal2;
    nLocal2 = nLocal7 + nLocal6;
    sub_0000000140852420(nArg1, pArg2, &nLocal1, &nLocal2, pArg8, nLocal3, pArg3, nullptr);
    if (pArg4->n284 == 5)
    {
        int nLocal8 = sub_00000001409D7240(nArg1, pArg2, pArg4->n00, nArg5, 1);
        int nLocal9 = sub_00000001409D6F60(nArg1, pArg2, pArg4->n00, nArg5, 1);
        int nLocal10 = sub_00000001409D70E0(nArg1, pArg2, pArg4->n00, nArg5, 1);
        nLocal1 += nLocal9 * nLocal8 >> 8;
        nLocal2 += nLocal10 * nLocal8 >> 8;
    }
    else
    {
        int nLocal11 = sub_00000001409D6F60(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
        int nLocal12 = nLocal1;
        nLocal1 = nLocal12 + nLocal11;
        int nLocal13 = sub_00000001409D70E0(nArg1, pArg2, pArg4->n00, nArg5, 1) >> 8;
        int nLocal14 = nLocal2;
        nLocal2 = nLocal14 + nLocal13;
    }
    Object_140854F20_1 tLocal15;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal15);
    sub_0000000140387B90(pArg6, &tLocal15);
}
