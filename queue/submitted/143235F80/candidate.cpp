// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct FT_MemoryRec_FT FT_MemoryRec_FT;
typedef struct FT_StreamRec_ FT_StreamRec_;
typedef struct Object_1431FD090 Object_1431FD090;
typedef struct Object_143201310 Object_143201310;
typedef struct Object_1432017C0 Object_1432017C0;
typedef struct Object_143235F80 Object_143235F80;
typedef struct Object_143235F80_1 Object_143235F80_1;
typedef struct Object_143235F80_2 Object_143235F80_2;
typedef struct Object_143235F80_3 Object_143235F80_3;

struct Object_143235F80
{
    int n00;                            // 0x00
    int _unk0x04;
    Object_143235F80_3* p08;            // 0x08
};
struct Object_143235F80_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    void* p20;                          // 0x20
};
struct Object_143235F80_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
};
struct Object_143235F80_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
int sub_0000000143201310(Object_143201310*, unsigned int);   // 0x0000000143201310
int sub_0000000143201610(FT_StreamRec_*, unsigned long);   // 0x0000000143201610
// iblis: differs the object is seen here through a placeholder type of this unit
void FT_Stream_ExitFrame(Object_1432017C0*);   // 0x00000001432017C0

// 0x0000000143235F80
int sub_0000000143235F80(Object_143235F80_1* pArg1)
{
    int tLocal1_n00;
    Object_143235F80_3* tLocal1_p08;
    tLocal1_n00 = 0;
    Object_143235F80_2* pLocal2 = (Object_143235F80_2*)pArg1->p00;
    void* pLocal3 = pLocal2->p30;
    if (pArg1->n10 > 0 && !pArg1->p20)
    {
        unsigned char nLocal4 = pArg1->n14;
        unsigned int nLocal5 = (pArg1->n10 + 1) * nLocal4;
        pArg1->p20 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal3, 4, 0, pArg1->n10 + 1, 0, (int*)(&tLocal1_n00));
        if (tLocal1_n00 || (tLocal1_n00 = sub_0000000143201310((Object_143201310*)pLocal2, pArg1->n08 + pArg1->n0C), tLocal1_n00) || (tLocal1_n00 = sub_0000000143201610((FT_StreamRec_*)pLocal2, nLocal5), tLocal1_n00))
        {
        }
        else
        {
            tLocal1_p08 = (Object_143235F80_3*)pArg1->p20;
            unsigned long long nLocal6 = (unsigned long long)pLocal2->p38;
            void* pLocal7 = (void*)(nLocal6 + (unsigned long long)nLocal5);
            switch (nLocal4)
            {
            case 1:
                for (; (void*)nLocal6 < pLocal7; ++nLocal6, tLocal1_p08 = (Object_143235F80_3*)(&tLocal1_p08->n04))
                {
                    ((int*)tLocal1_p08)[0] = ((unsigned char*)((void*)nLocal6))[0];
                }
                break;
            case 2:
                for (; (void*)nLocal6 < pLocal7; nLocal6 += 2, tLocal1_p08 = (Object_143235F80_3*)(&tLocal1_p08->n04))
                {
                    ((int*)tLocal1_p08)[0] = (unsigned short)(((unsigned char*)((void*)nLocal6))[0] << 8 | ((unsigned char*)((void*)nLocal6))[1]);
                }
                break;
            case 3:
                for (; (void*)nLocal6 < pLocal7; nLocal6 += 3, tLocal1_p08 = (Object_143235F80_3*)(&tLocal1_p08->n04))
                {
                    ((int*)tLocal1_p08)[0] = ((unsigned char*)((void*)nLocal6))[0] << 16 | ((unsigned char*)((void*)nLocal6))[1] << 8 | ((unsigned char*)((void*)nLocal6))[2];
                }
                break;
            default:
                for (; (void*)nLocal6 < pLocal7; nLocal6 += 4, tLocal1_p08 = (Object_143235F80_3*)(&tLocal1_p08->n04))
                {
                    ((int*)tLocal1_p08)[0] = ((unsigned char*)((void*)nLocal6))[0] << 24 | ((unsigned char*)((void*)nLocal6))[1] << 16 | ((unsigned char*)((void*)nLocal6))[2] << 8 | ((unsigned char*)((void*)nLocal6))[3];
                }
            }
            FT_Stream_ExitFrame((Object_1432017C0*)pLocal2);
        }
    }
    if (tLocal1_n00)
    {
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal3, pArg1->p20);
            pArg1->p20 = 0;
        } while (0);
    }
    return tLocal1_n00;
}
