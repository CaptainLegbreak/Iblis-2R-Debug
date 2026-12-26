// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct FT_Frame_Field FT_Frame_Field;
typedef struct FT_MemoryRec_FT FT_MemoryRec_FT;
typedef struct FT_StreamRec_ FT_StreamRec_;
typedef struct Object_143201310 Object_143201310;
typedef struct Object_143201610 Object_143201610;
typedef struct Object_1432017C0 Object_1432017C0;
typedef struct Object_143201D90 Object_143201D90;
typedef struct Object_143201D90_1 Object_143201D90_1;
typedef struct Object_14325CEF0 Object_14325CEF0;
typedef struct Object_14325CEF0_1 Object_14325CEF0_1;
typedef struct Object_14325CEF0_2 Object_14325CEF0_2;
typedef struct Object_14325CEF0_3 Object_14325CEF0_3;
typedef struct Object_14325CEF0_4 Object_14325CEF0_4;
typedef struct Object_14325CEF0_5 Object_14325CEF0_5;
typedef struct Object_14325CEF0_6 Object_14325CEF0_6;
struct Object_14325CEF0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_14325CEF0_1
{
    char _unk0x00[0x1D0];
    unsigned short n1D0;                // 0x1D0
    char _unk0x1D2[0x6];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0xC7];
    void* p2A0;                         // 0x2A0
};
struct Object_14325CEF0_2
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_14325CEF0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_14325CEF0_4
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_14325CEF0_5
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
};
struct Object_14325CEF0_6
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0xE];
};

extern char g_000000014818B908[];   // 0x000000014818B908
extern char g_000000014818BCF8[];   // 0x000000014818BCF8
extern char g_000000014818BD18[];   // 0x000000014818BD18
void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
void* FT_Stream_Pos(void*);   // 0x00000001432013E0
int sub_0000000143201610(Object_143201610*, unsigned int);   // 0x0000000143201610
void FT_Stream_ExitFrame(Object_1432017C0*);   // 0x00000001432017C0
short sub_0000000143201D90(Object_143201D90_1*, Object_143201D90*);   // 0x0000000143201D90
int FT_Stream_ReadFields(FT_StreamRec_*, FT_Frame_Field const*, void*);   // 0x00000001432023B0

// 0x000000014325CEF0
int sub_000000014325CEF0(Object_14325CEF0_1* pArg1, Object_14325CEF0* pArg2)
{
    void* pLocal2 = pArg2->p30;
    Object_14325CEF0_2* pLocal3 = (Object_14325CEF0_2*)(&pArg1->n1D8);
    pLocal3->p28 = pArg2;
    int nLocal4;
    int nLocal1 = ((int (*)(void*, int, void*, void*))pArg1->p2A0)(pArg1, 0x6E616D65, pArg2, &nLocal4);
    if (nLocal1)
    {
    }
    else
    {
        int nLocal5 = (int)(long long)FT_Stream_Pos(pArg2);
        nLocal1 = FT_Stream_ReadFields((FT_StreamRec_*)pArg2, (FT_Frame_Field const*)g_000000014818B908, pLocal3);
        if (nLocal1)
        {
        }
        else
        {
            unsigned int nLocal6 = nLocal5 + pLocal3->n04 * 12 + 6;
            unsigned int nLocal7;
            if (nLocal6 > (nLocal7 = nLocal5 + nLocal4))
            {
                do
                {
                } while (false);
                nLocal1 = 145;
            }
            else
            {
                if (pLocal3->n00 == 1)
                {
                    nLocal1 = sub_0000000143201310((Object_143201310*)pArg2, nLocal6);
                    if (nLocal1 || (pLocal3->n18 = (unsigned short)sub_0000000143201D90((Object_143201D90_1*)pArg2, (Object_143201D90*)(&nLocal1)), nLocal1))
                    {
                        goto L_325D3B2;
                    }
                    nLocal6 = nLocal6 + pLocal3->n18 * 4 + 2;
                    pLocal3->p20 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 16, 0, pLocal3->n18, 0, &nLocal1);
                    if (nLocal1 || (nLocal1 = sub_0000000143201610((Object_143201610*)pArg2, pLocal3->n18 << 2), nLocal1))
                    {
                        goto L_325D3B2;
                    }
                    Object_14325CEF0_4* pLocal8 = (Object_14325CEF0_4*)pLocal3->p20;
                    void* pLocal9 = &((Object_14325CEF0_3*)pLocal8)[pLocal3->n18].n00;
                    for (; pLocal8 < pLocal9; pLocal8 = (Object_14325CEF0_4*)(&pLocal8->n10))
                    {
                        nLocal1 = FT_Stream_ReadFields((FT_StreamRec_*)pArg2, (FT_Frame_Field const*)g_000000014818BD18, pLocal8);
                        pLocal8->n04 = nLocal5 + pLocal3->n08 + pLocal8->n04;
                        if (pLocal8->n04 < nLocal6 || pLocal8->n00 + pLocal8->n04 > nLocal7)
                        {
                            pLocal8->n00 = 0;
                        }
                    }
                    FT_Stream_ExitFrame((Object_1432017C0*)pArg2);
                    nLocal1 = sub_0000000143201310((Object_143201310*)pArg2, nLocal5 + 6);
                }
                pLocal3->p10 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 24, 0, pLocal3->n04, 0, &nLocal1);
                if (nLocal1 || (nLocal1 = sub_0000000143201610((Object_143201610*)pArg2, pLocal3->n04 * 12), nLocal1))
                {
                }
                else
                {
                    Object_14325CEF0_5* pLocal10 = (Object_14325CEF0_5*)pLocal3->p10;
                    unsigned int nLocal11 = pLocal3->n04;
                    for (; nLocal11 > 0; --nLocal11)
                    {
                        nLocal1 = FT_Stream_ReadFields((FT_StreamRec_*)pArg2, (FT_Frame_Field const*)g_000000014818BCF8, pLocal10);
                        if (nLocal1)
                        {
                            continue;
                        }
                        if (pLocal10->n08 == 0)
                        {
                            continue;
                        }
                        pLocal10->n0C = nLocal5 + pLocal3->n08 + pLocal10->n0C;
                        if (pLocal10->n0C < nLocal6 || pLocal10->n08 + pLocal10->n0C > nLocal7)
                        {
                            continue;
                        }
                        if (pLocal3->n00 == 1 && (unsigned int)pLocal10->n04 >= 0x8000 && ((unsigned int)(pLocal10->n04 - 0x8000) >= pLocal3->n18 || ((Object_14325CEF0_6*)pLocal3->p20)[(unsigned int)(pLocal10->n04 - 0x8000)].n00 == 0))
                        {
                            continue;
                        }
                        pLocal10 = (Object_14325CEF0_5*)(&pLocal10->n18);
                    }
                    nLocal11 = (unsigned int)((long long)((char*)pLocal10 - (char*)pLocal3->p10) / 24);
                    pLocal3->p10 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 24, pLocal3->n04, nLocal11, pLocal3->p10, &nLocal1);
                    pLocal3->n04 = nLocal11;
                    FT_Stream_ExitFrame((Object_1432017C0*)pArg2);
                    pArg1->n1D0 = *(unsigned short*)((char*)pLocal3 + 4);
                }
            }
        }
    }
L_325D3B2:;
    return nLocal1;
}
