// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441D2F00;
struct Object_1441D2F00_1;
struct Object_1441D2F00_2;
struct Object_1441D2F00_3;
struct Object_1441D2F00
{
    char _unk0x00[0x88];
    unsigned long long n88;             // 0x88
    char _unk0x90[0x4];
    unsigned int n94;                   // 0x94
    void* p98;                          // 0x98
};
struct Object_1441D2F00_1
{
    void* p00;                          // 0x00
};
struct Object_1441D2F00_2
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x13];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    void* p20;                          // 0x20
};
struct Object_1441D2F00_3
{
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
};

extern char g_0000000149C9E268[];   // 0x0000000149C9E268
extern char g_0000000149C9E2A0[];   // 0x0000000149C9E2A0
extern char g_0000000149C9E2F0[];   // 0x0000000149C9E2F0
extern char g_0000000149C9E338[];   // 0x0000000149C9E338
extern char g_0000000149C9E378[];   // 0x0000000149C9E378
extern char g_0000000149C9E3A0[];   // 0x0000000149C9E3A0
extern char g_0000000149C9E3E0[];   // 0x0000000149C9E3E0
extern char g_0000000149C9E430[];   // 0x0000000149C9E430
extern char g_0000000149C9E478[];   // 0x0000000149C9E478
extern char g_0000000149C9E4B0[];   // 0x0000000149C9E4B0
extern char g_0000000149C9E4F0[];   // 0x0000000149C9E4F0
extern char g_0000000149C9E540[];   // 0x0000000149C9E540

// 0x00000001441D2F00
int sub_00000001441D2F00(Object_1441D2F00* pArg1, int nArg2, Object_1441D2F00_1* pArg3)
{
    if (nArg2)
    {
        if (pArg1->n88 < 0x15888)
        {
            if (pArg3)
            {
                pArg3->p00 = g_0000000149C9E2A0;
            }
            return 0;
        }
        if (pArg1->n88 % 588)
        {
            if (pArg3)
            {
                pArg3->p00 = g_0000000149C9E2F0;
            }
            return 0;
        }
    }
    if (!pArg1->n94)
    {
        if (pArg3)
        {
            pArg3->p00 = g_0000000149C9E268;
        }
        return 0;
    }
    if (nArg2 && ((Object_1441D2F00_2*)pArg1->p98)[pArg1->n94 - 1].n08 != 170)
    {
        if (pArg3)
        {
            pArg3->p00 = g_0000000149C9E338;
        }
        return 0;
    }
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n94; ++nLocal1)
    {
        if (!((Object_1441D2F00_2*)pArg1->p98)[nLocal1].n08)
        {
            if (pArg3)
            {
                pArg3->p00 = g_0000000149C9E378;
            }
            return 0;
        }
        if (nArg2 && (((Object_1441D2F00_2*)pArg1->p98)[nLocal1].n08 < 1 || ((Object_1441D2F00_2*)pArg1->p98)[nLocal1].n08 > 99) && ((Object_1441D2F00_2*)pArg1->p98)[nLocal1].n08 != 170)
        {
            if (pArg3)
            {
                pArg3->p00 = g_0000000149C9E3A0;
            }
            return 0;
        }
        if (nArg2 && ((Object_1441D2F00_2*)pArg1->p98)[nLocal1].n00 % 588)
        {
            if (pArg3)
            {
                if (nLocal1 == pArg1->n94 - 1)
                {
                    pArg3->p00 = g_0000000149C9E3E0;
                }
                else
                {
                    pArg3->p00 = g_0000000149C9E430;
                }
            }
            return 0;
        }
        if (nLocal1 < pArg1->n94 - 1)
        {
            if (!((Object_1441D2F00_2*)pArg1->p98)[nLocal1].n1C)
            {
                if (pArg3)
                {
                    pArg3->p00 = g_0000000149C9E478;
                }
                return 0;
            }
            if (((Object_1441D2F00_3*)((Object_1441D2F00_2*)pArg1->p98)[nLocal1].p20)[0].n08 > 1)
            {
                if (pArg3)
                {
                    pArg3->p00 = g_0000000149C9E4B0;
                }
                return 0;
            }
        }
        unsigned int nLocal2 = 0;
        for (; nLocal2 < (unsigned int)((Object_1441D2F00_2*)pArg1->p98)[nLocal1].n1C; ++nLocal2)
        {
            if (nArg2 && ((Object_1441D2F00_3*)((Object_1441D2F00_2*)pArg1->p98)[nLocal1].p20)[nLocal2].n00 % 588)
            {
                if (pArg3)
                {
                    pArg3->p00 = g_0000000149C9E4F0;
                }
                return 0;
            }
            if (nLocal2 > 0 && ((Object_1441D2F00_3*)((Object_1441D2F00_2*)pArg1->p98)[nLocal1].p20)[nLocal2].n08 != ((Object_1441D2F00_3*)((Object_1441D2F00_2*)pArg1->p98)[nLocal1].p20)[nLocal2 - 1].n08 + 1)
            {
                if (pArg3)
                {
                    pArg3->p00 = g_0000000149C9E540;
                }
                return 0;
            }
        }
    }
    return 1;
}
