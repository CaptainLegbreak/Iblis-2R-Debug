// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FFB80_1;
struct Object_1431FFB80_2;
struct Object_1431FFC50;
struct Object_1431FFC50_1;
struct Object_1431FFC50_2;
struct Object_1431FFC50
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
};
struct Object_1431FFC50_1
{
    char _unk0x00[0x118];
    void* p118;                         // 0x118
    char _unk0x120[0x8];
    void* p128;                         // 0x128
};
struct Object_1431FFC50_2
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};

void* FT_Lookup_Renderer(Object_1431FFB80_1*, int, Object_1431FFB80_2**);   // 0x00000001431FFB80

// 0x00000001431FFC50
int sub_00000001431FFC50(Object_1431FFC50_1* pArg1, Object_1431FFC50* pArg2, int nArg3)
{
    int nLocal1 = 0;
    switch (pArg2->n60)
    {
    case 1651078259:
        break;
    default:
    {
        void* pLocal2 = 0;
            Object_1431FFC50_2* pLocal3;
        if (pArg2->n60 == 0x6F75746C)
        {
            pLocal3 = (Object_1431FFC50_2*)pArg1->p128;
            pLocal2 = pArg1->p118;
        }
        else
        {
            pLocal3 = (Object_1431FFC50_2*)FT_Lookup_Renderer((Object_1431FFB80_1*)pArg1, pArg2->n60, (Object_1431FFB80_2**)(&pLocal2));
        }
        nLocal1 = 7;
        while (pLocal3)
        {
            nLocal1 = ((int (*)(void*, void*, int, int))pLocal3->p70)(pLocal3, pArg2, nArg3, 0);
            if (!nLocal1 || (nLocal1 & 255) != 19)
            {
                break;
            }
            pLocal3 = (Object_1431FFC50_2*)FT_Lookup_Renderer((Object_1431FFB80_1*)pArg1, pArg2->n60, (Object_1431FFB80_2**)(&pLocal2));
        }
    }
    }
    return nLocal1;
}
