// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408548D0;
struct Object_1408548D0
{
    short n00;                              // 0x00
    char _unk0x02[0x24B];
    unsigned char n24D;                     // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};

int SKILLDESC_GetETypeColor(int);   // 0x000000014084DA60
void sub_0000000140852420(unsigned char, void*, int*, int*, void*, int, void*, void*);   // 0x0000000140852420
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

// 0x00000001408548D0
void sub_00000001408548D0(unsigned char nArg1, Object_1408548D0* pArg2, int** pArg3, void* pArg4, int* pArg5, int* pArg6, void* pArg7, int nArg8)
{
    int nLocal1 = pArg2->n24D;
    **pArg3 = SKILLDESC_GetETypeColor(pArg2->n284);
    sub_0000000140852420(nArg1, pArg4, pArg5, pArg6, *pArg3, nLocal1, pArg7, nullptr);
    int nLocal2 = sub_00000001409D6B20(nArg1, pArg4, pArg2->n00, nArg8, 0) >> 8;
    int nLocal3 = *pArg5;
    *pArg5 = nLocal3 + nLocal2;
    int nLocal4 = sub_00000001409D6D40(nArg1, pArg4, pArg2->n00, nArg8, 0) >> 8;
    int nLocal5 = *pArg6;
    *pArg6 = nLocal5 + nLocal4;
    if (pArg2->n284 == 5)
    {
        int nLocal6 = sub_00000001409D7240(nArg1, pArg4, pArg2->n00, nArg8, 1);
        int nLocal7 = sub_00000001409D6F60(nArg1, pArg4, pArg2->n00, nArg8, 1);
        int nLocal8 = sub_00000001409D70E0(nArg1, pArg4, pArg2->n00, nArg8, 1);
        *pArg5 = (nLocal7 * nLocal6 >> 8) + *pArg5;
        *pArg6 = (nLocal8 * nLocal6 >> 8) + *pArg6;
        return;
    }
    int nLocal9 = sub_00000001409D6F60(nArg1, pArg4, pArg2->n00, nArg8, 1) >> 8;
    int nLocal10 = *pArg5;
    *pArg5 = nLocal10 + nLocal9;
    int nLocal11 = sub_00000001409D70E0(nArg1, pArg4, pArg2->n00, nArg8, 1) >> 8;
    int nLocal12 = *pArg6;
    *pArg6 = nLocal12 + nLocal11;
}
