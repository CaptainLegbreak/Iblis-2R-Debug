// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct FT_StreamRec_;
struct Object_1431FD090;
struct Object_1432017C0;
struct Object_143201AC0;
struct Object_143219350;
struct Object_143219350_1;
struct Object_143219350_2;
struct Object_143219350_3;
struct Object_143219350_4;
struct Object_143219350_5;
struct Object_143219350_6;
struct Object_143219350
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x1F8];
    void* p2A0;                         // 0x2A0
    char _unk0x2A8[0x128];
    void* p3D0;                         // 0x3D0
};
struct Object_143219350_1
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_143219350_2
{
    char _unk0x00[0x18];
    Object_143219350_3* p18;            // 0x18
    char _unk0x20[0x10];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    void* p38;                          // 0x38
};
struct Object_143219350_3
{
    int n00;                            // 0x00
};
struct Object_143219350_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143219350_5
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x6];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_143219350_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
int sub_0000000143201610(FT_StreamRec_*, unsigned long);   // 0x0000000143201610
void FT_Stream_ExitFrame(Object_1432017C0*);   // 0x00000001432017C0
unsigned short sub_0000000143201980(void*);   // 0x0000000143201980
// iblis: differs the object is seen here through a placeholder type of this unit
unsigned long FT_Stream_GetULong(Object_143201AC0*);   // 0x0000000143201AC0

// 0x0000000143219350
void sub_0000000143219350(Object_143219350* pArg1)
{
    Object_143219350_1* pLocal1 = (Object_143219350_1*)pArg1->pA0;
    void* pLocal2 = pLocal1->p30;
    Object_143219350_2* pLocal3 = (Object_143219350_2*)pArg1->p3D0;
    int nLocal4 = 0;
    nLocal4 = nLocal4;
    do
    {
    } while (false);
    pLocal3->n30 = 1;
    unsigned int nLocal5;
    nLocal4 = ((int (*)(void*, int, void*, void*))pArg1->p2A0)(pArg1, 0x61766172, pLocal1, &nLocal5);
    if (nLocal4)
    {
        do
        {
        } while (false);
        return;
    }
    nLocal4 = sub_0000000143201610((FT_StreamRec_*)pLocal1, nLocal5);
    if (nLocal4)
    {
    }
    else
    {
    {
        int nLocal6 = FT_Stream_GetULong((Object_143201AC0*)pLocal1);
        int nLocal7 = FT_Stream_GetULong((Object_143201AC0*)pLocal1);
        if (nLocal6 != 0x10000)
        {
            do
            {
            } while (false);
        }
        else
        {
            do
            {
            } while (false);
            if (nLocal7 != pLocal3->p18->n00)
            {
                do
                {
                } while (false);
            }
            else
            {
                pLocal3->p38 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 16, 0, nLocal7, 0, &nLocal4);
                if (nLocal4)
                {
                }
                else
                {
                    Object_143219350_5* pLocal8 = (Object_143219350_5*)(&((Object_143219350_4*)pLocal3->p38)[0]);
                    int nLocal9 = 0;
                    for (; nLocal9 < nLocal7; ++nLocal9, pLocal8 = (Object_143219350_5*)(&pLocal8->n10))
                    {
                        do
                        {
                        } while (false);
                        pLocal8->n00 = sub_0000000143201980(pLocal1);
                            int nLocal10;
                        if ((unsigned int)(pLocal8->n00 << 2) > nLocal5 || (pLocal8->p08 = ft_mem_realloc((FT_MemoryRec_FT*)pLocal2, 8, 0, pLocal8->n00, 0, &nLocal4), nLocal4))
                        {
                            nLocal10 = nLocal9 - 1;
                            for (; nLocal10 >= 0; --nLocal10)
                            {
                                do
                                {
                                    sub_00000001431FD090((Object_1431FD090*)pLocal2, ((Object_143219350_4*)pLocal3->p38)[nLocal10].p08);
                                    ((Object_143219350_4*)pLocal3->p38)[nLocal10].p08 = 0;
                                } while (false);
                            }
                            do
                            {
                                sub_00000001431FD090((Object_1431FD090*)pLocal2, pLocal3->p38);
                                pLocal3->p38 = 0;
                            } while (false);
                            pLocal3->p38 = 0;
                            break;
                        }
                        nLocal10 = 0;
                        for (; nLocal10 < pLocal8->n00; ++nLocal10)
                        {
                            ((Object_143219350_6*)pLocal8->p08)[nLocal10].n00 = (short)sub_0000000143201980(pLocal1) << 2;
                            ((Object_143219350_6*)pLocal8->p08)[nLocal10].n04 = (short)sub_0000000143201980(pLocal1) << 2;
                            do
                            {
                            } while (false);
                        }
                        do
                        {
                        } while (false);
                    }
                }
            }
        }
        FT_Stream_ExitFrame((Object_1432017C0*)pLocal1);
    }
    }
}
