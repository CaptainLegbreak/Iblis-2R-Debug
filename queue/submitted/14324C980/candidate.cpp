// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct CF2_GlyphPathRec_FT;
struct CF2_HintMapRec_FT;
struct FT_Vector_FT;
struct Object_14324C980;
struct Object_14324C980_1;
struct Object_14324C980_2;
struct Object_14324C980_3;
struct Object_14324C980_4;
struct Object_14324C980
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0x4];
};
struct Object_14324C980_1
{
    char _unk0x00[0x8];
    Object_14324C980_4* p08;            // 0x08
    char _unk0x10[0x1828];
    unsigned char n1838;                // 0x1838
    char _unk0x1839[0x30F7];
    void* p4930;                        // 0x4930
    char _unk0x4938[0xC];
    int n4944;                          // 0x4944
    unsigned char n4948;                // 0x4948
    char _unk0x4949[0x7];
    int n4950;                          // 0x4950
    int n4954;                          // 0x4954
    int n4958;                          // 0x4958
    int n495C;                          // 0x495C
    int n4960;                          // 0x4960
    int n4964;                          // 0x4964
};
struct Object_14324C980_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14324C980_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14324C980_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};

void sub_000000014324C340(CF2_GlyphPathRec_FT*, CF2_HintMapRec_FT*, FT_Vector_FT*, int, int);   // 0x000000014324C340
bool sub_000000014324C440(void*, void*, void*, void*, void*, void*);   // 0x000000014324C440

// 0x000000014324C980
void sub_000000014324C980(Object_14324C980_1* pArg1, void* pArg2, Object_14324C980_3* pArg3, void* pArg4, unsigned char nArg5)
{
    Object_14324C980 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    unsigned char nLocal2 = 0;
    do
    {
    } while (false);
    Object_14324C980_2* pLocal3;
    if (pArg1->n4944 == 2)
    {
        tLocal1.p08 = &pArg1->n4948;
        pLocal3 = (Object_14324C980_2*)(&pArg1->n4950);
    }
    else
    {
        tLocal1.p08 = &pArg1->n4958;
        pLocal3 = (Object_14324C980_2*)(&pArg1->n4960);
    }
    if (pLocal3->n00 != pArg3->n00 || pLocal3->n04 != pArg3->n04)
    {
        nLocal2 = (unsigned char)sub_000000014324C440(pArg1, tLocal1.p08, pLocal3, pArg3, &pArg4, &tLocal1);
        if (nLocal2)
        {
            *(long long*)((char*)pLocal3 + 0) = *(long long*)((char*)&tLocal1 + 0);
        }
    }
    tLocal1.p10 = pArg1->p4930;
    switch (pArg1->n4944)
    {
    case 2:
        tLocal1.n30 = 2;
        if (nArg5)
        {
            sub_000000014324C340((CF2_GlyphPathRec_FT*)pArg1, (CF2_HintMapRec_FT*)(&pArg1->n1838), (FT_Vector_FT*)(&tLocal1.n18), pArg1->n4950, pArg1->n4954);
        }
        else
        {
            sub_000000014324C340((CF2_GlyphPathRec_FT*)pArg1, (CF2_HintMapRec_FT*)pArg2, (FT_Vector_FT*)(&tLocal1.n18), pArg1->n4950, pArg1->n4954);
        }
        if (*(int*)((char*)&tLocal1 + 16) != tLocal1.n18 || *(int*)((char*)&tLocal1 + 20) != tLocal1.n1C)
        {
            ((void (*)(void*, void*))pArg1->p08->p08)(pArg1->p08, &tLocal1.p10);
            pArg1->p4930 = (void*)(*(long long*)((char*)&tLocal1 + 24));
        }
        break;
    case 4:
        tLocal1.n30 = 4;
        sub_000000014324C340((CF2_GlyphPathRec_FT*)pArg1, (CF2_HintMapRec_FT*)pArg2, (FT_Vector_FT*)(&tLocal1.n18), pArg1->n4950, pArg1->n4954);
        sub_000000014324C340((CF2_GlyphPathRec_FT*)pArg1, (CF2_HintMapRec_FT*)pArg2, (FT_Vector_FT*)(&tLocal1.n20), pArg1->n4958, pArg1->n495C);
        sub_000000014324C340((CF2_GlyphPathRec_FT*)pArg1, (CF2_HintMapRec_FT*)pArg2, (FT_Vector_FT*)(&tLocal1.p28), pArg1->n4960, pArg1->n4964);
        ((void (*)(void*, void*))pArg1->p08->p18)(pArg1->p08, &tLocal1.p10);
        pArg1->p4930 = tLocal1.p28;
    }
    if (!nLocal2 || nArg5)
    {
        if (nArg5)
        {
            sub_000000014324C340((CF2_GlyphPathRec_FT*)pArg1, (CF2_HintMapRec_FT*)(&pArg1->n1838), (FT_Vector_FT*)(&tLocal1.n18), pArg3->n00, pArg3->n04);
        }
        else
        {
            sub_000000014324C340((CF2_GlyphPathRec_FT*)pArg1, (CF2_HintMapRec_FT*)pArg2, (FT_Vector_FT*)(&tLocal1.n18), pArg3->n00, pArg3->n04);
        }
        if (tLocal1.n18 != *(int*)((char*)pArg1 + 18736) || tLocal1.n1C != *(int*)((char*)pArg1 + 18740))
        {
            tLocal1.n30 = 2;
            tLocal1.p10 = pArg1->p4930;
            ((void (*)(void*, void*))pArg1->p08->p08)(pArg1->p08, &tLocal1.p10);
            pArg1->p4930 = (void*)(*(long long*)((char*)&tLocal1 + 24));
        }
    }
    if (nLocal2)
    {
        *(long long*)((char*)pArg3 + 0) = *(long long*)((char*)&tLocal1 + 0);
    }
}
