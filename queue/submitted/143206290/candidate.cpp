// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FFB80_1;
struct Object_1431FFB80_2;
struct Object_143206290;
struct Object_143206290_1;
struct Object_143206290_2;
struct Object_143206290_3;
struct Object_143206290_4;
struct Object_143206290
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x50];
    int n60;                            // 0x60
};
struct Object_143206290_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143206290_2
{
    char _unk0x00[0x90];
    Object_143206290_1* p90;            // 0x90
};
struct Object_143206290_3
{
    char _unk0x00[0x128];
    void* p128;                         // 0x128
};
struct Object_143206290_4
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};

void* FT_Lookup_Renderer(Object_1431FFB80_1*, int, Object_1431FFB80_2**);   // 0x00000001431FFB80

// 0x0000000143206290
void* sub_0000000143206290(Object_143206290* pArg1)
{
    Object_143206290_2* pLocal2 = (Object_143206290_2*)pArg1->p08;
    Object_143206290_3* pLocal3 = (Object_143206290_3*)pLocal2->p90->p08;
    Object_143206290_4* pLocal1 = (Object_143206290_4*)pLocal3->p128;
    if (!pLocal1 || pLocal1->n20 != pArg1->n60)
    {
        pLocal1 = (Object_143206290_4*)FT_Lookup_Renderer((Object_1431FFB80_1*)pLocal3, pArg1->n60, 0);
    }
    return pLocal1;
}
