// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1443B6190 Object_1443B6190;
typedef struct Object_1444F61D0 Object_1444F61D0;
typedef struct Object_1444F61D0_1 Object_1444F61D0_1;
struct Object_1444F61D0_1
{
    char _unk0x00[3];
};
struct Object_1444F61D0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x9];
    unsigned char n0B;                  // 0x0B
    unsigned char a0C[10];
    Object_1444F61D0_1 a16[2];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x2];
    unsigned char n1F;                  // 0x1F
    unsigned char n20;                  // 0x20
};

extern char g_0000000148A302B4[];   // 0x0000000148A302B4
extern char g_000000014B894A60[];   // 0x000000014B894A60
extern char g_000000014B894AB8[];   // 0x000000014B894AB8
extern char g_000000014B894AD8[];   // 0x000000014B894AD8
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001443B6190(int, Object_1443B6190*);   // 0x00000001443B6190
void sub_00000001444F56D0(void*, int, int);   // 0x00000001444F56D0
void sub_00000001444F59E0(void*, void*, void*, void*);   // 0x00000001444F59E0

// 0x00000001444F61D0
void sub_00000001444F61D0(void* pArg1, int nArg2, Object_1444F61D0* pArg3, int nArg4)
{
    int nLocal1 = nArg2 < 0;
    int nLocal2 = nLocal1 ? -nArg2 : nArg2;
    int nLocal4;
    int nLocal3 = sub_00000001443B6190(nLocal2 - 1, (Object_1443B6190*)(&nLocal4));
    int nLocal5 = nLocal4 >> 3;
    int nLocal6 = nLocal4 >> 1 & 3;
    int nLocal7 = nLocal4 & 1;
    nArg2 || (_wassert(L"comp != 0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_encodemv.c", 43), 0);
    sub_00000001444F56D0(pArg1, nLocal1, pArg3->n00);
    sub_00000001444F59E0(pArg1, (void*)"", &pArg3->n01, (void**)g_000000014B894A60 + nLocal3);
    if (nLocal3 == 0)
    {
        sub_00000001444F59E0(pArg1, g_0000000148A302B4, &pArg3->n0B, (void**)g_000000014B894AD8 + nLocal5);
    }
    else
    {
        int nLocal8 = nLocal3;
        int nLocal9 = 0;
        for (; nLocal9 < nLocal8; ++nLocal9)
        {
            sub_00000001444F56D0(pArg1, nLocal5 >> nLocal9 & 1, pArg3->a0C[nLocal9]);
        }
    }
    sub_00000001444F59E0(pArg1, (void*)"", nLocal3 == 0 ? (void*)(&pArg3->a16[nLocal5]) : (void*)(&pArg3->n1C), (void**)g_000000014B894AB8 + nLocal6);
    if (nArg4)
    {
        sub_00000001444F56D0(pArg1, nLocal7, nLocal3 == 0 ? pArg3->n1F : pArg3->n20);
    }
}
