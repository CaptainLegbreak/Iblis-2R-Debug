// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

typedef int QsortCompare(const void*, const void*);
struct FT_MemoryRec_FT;
struct Object_1431FD090;
struct Object_143253630;
struct Object_143253630_1;
struct Object_143253630
{
    char _unk0x00[0x18];
    unsigned int n18;                   // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
};
struct Object_143253630_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
};

extern int g_0000000148179328[];   // 0x0000000148179328
void* ft_mem_realloc(FT_MemoryRec_FT*, long, long, long, void*, int*);   // 0x00000001431FCEA0
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
unsigned int sub_00000001432531C0(char const*);   // 0x00000001432531C0
int sub_0000000143253470(void const*, void const*);   // 0x0000000143253470
void sub_0000000143253530(void*, int, void*, void*);   // 0x0000000143253530
void sub_00000001432535D0(int, int*);   // 0x00000001432535D0
extern "C" void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);

// 0x0000000143253630
int sub_0000000143253630(void* pArg1, Object_143253630* pArg2, unsigned int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    int aLocal6[] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
    pArg2->n18 = 0;
    pArg2->p20 = 0;
    int nLocal1;
    pArg2->p20 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 8, 0, nArg3 + 10, 0, &nLocal1);
    if (!nLocal1)
    {
        Object_143253630_1* pLocal2 = (Object_143253630_1*)pArg2->p20;
        unsigned int nLocal3 = 0;
        int aLocal5[10];
        for (; nLocal3 < nArg3; ++nLocal3)
        {
            void* pLocal4 = ((void* (*)(void*, int))pArg4)(pArg6, nLocal3);
            if (pLocal4)
            {
                sub_0000000143253530(pLocal4, nLocal3, aLocal5, aLocal6);
                int nLocal7 = sub_00000001432531C0((char const*)pLocal4);
                if (nLocal7 & 0x7FFFFFFF)
                {
                    sub_00000001432535D0(nLocal7, (int*)aLocal6);
                    pLocal2->n00 = nLocal7;
                    pLocal2->n04 = nLocal3;
                    pLocal2 = (Object_143253630_1*)(&pLocal2->n08);
                }
                if (pArg5)
                {
                    ((void (*)(void*, void*))pArg5)(pArg6, pLocal4);
                }
            }
        }
        nLocal3 = 0;
        for (; nLocal3 < 10; ++nLocal3)
        {
            if (aLocal6[nLocal3] == 1)
            {
                pLocal2->n00 = ((int*)g_0000000148179328)[nLocal3];
                pLocal2->n04 = aLocal5[nLocal3];
                pLocal2 = (Object_143253630_1*)(&pLocal2->n08);
            }
        }
        unsigned int nLocal8 = (unsigned int)((long long)((char*)pLocal2 - (char*)pArg2->p20) >> 3);
        if (!nLocal8)
        {
            do
            {
                sub_00000001431FD090((Object_1431FD090*)pArg1, pArg2->p20);
                pArg2->p20 = 0;
            } while (false);
            if (!nLocal1)
            {
                nLocal1 = 163;
            }
        }
        else
        {
            if (nLocal8 < nArg3 / 2)
            {
                pArg2->p20 = ft_mem_realloc((FT_MemoryRec_FT*)pArg1, 8, nArg3, nLocal8, pArg2->p20, &nLocal1);
                nLocal1 = 0;
            }
            qsort(pArg2->p20, (unsigned long long)nLocal8, 8, (QsortCompare*)sub_0000000143253470);
        }
        pArg2->n18 = nLocal8;
    }
    return nLocal1;
}
