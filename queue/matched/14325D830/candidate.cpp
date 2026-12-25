// iblis: lang:c
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
typedef struct FT_MemoryRec_FT FT_MemoryRec_FT;
typedef struct FT_StreamRec_ FT_StreamRec_;
typedef struct Object_1432017C0 Object_1432017C0;
typedef struct Object_143201980 Object_143201980;
typedef struct Object_14325D830 Object_14325D830;
typedef struct Object_14325D830_1 Object_14325D830_1;
typedef struct Object_14325D830_2 Object_14325D830_2;
typedef struct Object_14325D830_3 Object_14325D830_3;

struct Object_14325D830
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_14325D830_1
{
    char _unk0x00[0x2A0];
    void* p2A0;                         // 0x2A0
    char _unk0x2A8[0x50];
    unsigned short n2F8;                // 0x2F8
    unsigned short n2FA;                // 0x2FA
    char _unk0x2FC[0x4];
    void* p300;                         // 0x300
};
struct Object_14325D830_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14325D830_2
{
    Object_14325D830_3 a00[1];
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
int sub_0000000143201610(FT_StreamRec_*, unsigned long);   // 0x0000000143201610
void FT_Stream_ExitFrame(Object_1432017C0*);   // 0x00000001432017C0
unsigned short sub_0000000143201980(Object_143201980*);   // 0x0000000143201980

// 0x000000014325D830
int sub_000000014325D830(Object_14325D830_1* pArg1, Object_14325D830* pArg2)
{
    void* pLocal2 = pArg2->p30;
    Object_14325D830_2* pLocal3 = 0;
    int nLocal1;
    nLocal1 = ((int (*)(void*, int, void*, int))pArg1->p2A0)(pArg1, 0x67617370, pArg2, 0);
    if (nLocal1)
    {
    }
    else
    {
        nLocal1 = sub_0000000143201610((FT_StreamRec_*)pArg2, 4);
        if (nLocal1)
        {
        }
        else
        {
        {
            pArg1->n2F8 = sub_0000000143201980((Object_143201980*)pArg2);
            pArg1->n2FA = sub_0000000143201980((Object_143201980*)pArg2);
            FT_Stream_ExitFrame((Object_1432017C0*)pArg2);
            if (pArg1->n2F8 >= 2)
            {
                pArg1->n2FA = 0;
                nLocal1 = 8;
                goto L_E87;
            }
            unsigned int nLocal4 = pArg1->n2FA;
            do
            {
            } while (0);
            pArg1->p300 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 4, 0, nLocal4, 0, &nLocal1);
            if (nLocal1 || (nLocal1 = sub_0000000143201610((FT_StreamRec_*)pArg2, nLocal4 << 2), nLocal1))
            {
                goto L_E87;
            }
            pLocal3 = (Object_14325D830_2*)pArg1->p300;
            unsigned int nLocal5 = 0;
            for (; nLocal5 < nLocal4; ++nLocal5)
            {
                pLocal3->a00[nLocal5].n00 = sub_0000000143201980((Object_143201980*)pArg2);
                pLocal3->a00[nLocal5].n02 = sub_0000000143201980((Object_143201980*)pArg2);
                do
                {
                } while (0);
            }
            FT_Stream_ExitFrame((Object_1432017C0*)pArg2);
        }
        }
L_E87:;
    }
    return nLocal1;
}
