// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CCA120;
struct Object_143CCA120_1;
struct Object_143CCA120_2;
struct Object_143CCA120_3;
struct Object_143CCA120_3
{
    char _unk0x00[0x70];
    void* p70;                              // 0x70
    char _unk0x78[0x68];
    int nE0;                                // 0xE0
};
struct Object_143CCA120_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_143CCA120_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Object_143CCA120
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xBBCF];
    unsigned char nBBF8;                    // 0xBBF8
    char _unk0xBBF9[0x2365F];
    Object_143CCA120_1* p2F258;             // 0x2F258
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820
void sub_0000000143C81DF0(void*, void*, void*);   // 0x0000000143C81DF0
void* sub_0000000143CD2DB0(void*, void*, void*);   // 0x0000000143CD2DB0
void* sub_0000000143CD3DC0(void*, void*);   // 0x0000000143CD3DC0
void* sub_0000000143CD7110(void*, void*);   // 0x0000000143CD7110
void* sub_0000000143CD7530(void*, void*);   // 0x0000000143CD7530
void* sub_0000000143CDC9A0(void*);   // 0x0000000143CDC9A0
bool sub_0000000143CDCC00(void*);   // 0x0000000143CDCC00
void* sub_0000000143CDCCF0(void*);   // 0x0000000143CDCCF0

// 0x0000000143CCA120
void sub_0000000143CCA120(Object_143CCA120* pArg1, void* pArg2, Object_143CCA120_2* pArg3)
{
    if (pArg1->p2F258)
    {
        Buffer tLocal1;
        InlineString16(&tLocal1);
        Buffer tLocal2;
        InlineString16(&tLocal2);
        sub_0000000143C5C820(pArg3, &tLocal2);
        void* pLocal3 = sub_000000014033DC20(&tLocal2);
        void* pLocal4 = pArg2;
        sub_00000001404109E0(&tLocal1, (void*)"Got info request for season %zu (%s)", pLocal4, pLocal3);
        void* pLocal5 = &pArg1->p2F258->nF0;
        sub_0000000143C81DF0(pLocal5, (void*)4, &tLocal1);
        FreeBuffer(tLocal2);
        FreeBuffer(tLocal1);
    }
    void* pLocal6;
    void* pLocal7 = *(void**)sub_0000000143CD3DC0(&pLocal6, &pArg2);
    void* pLocal8 = pLocal7;
    void* pLocal9 = sub_0000000143CDCCF0(&pArg1->n28);
    void* pLocal10 = sub_0000000143CDC9A0(&pArg1->n28);
    Object_143CCA120_3* pLocal11 = (Object_143CCA120_3*)sub_0000000143CD2DB0(pLocal10, pLocal9, pLocal8);
    if ((void*)pLocal11 != (void*)sub_0000000143CDCCF0(&pArg1->n28))
    {
        Buffer tLocal12;
        InlineString16(&tLocal12);
        if (sub_0000000143C5C820(pArg3, &tLocal12))
        {
            Object_143CCA120_2* pLocal13 = pArg3;
            if (!sub_0000000143CDCC00(&pLocal13->n30))
            {
                void* pLocal14 = &pLocal13->n30;
                sub_0000000143CD7110(&pLocal11->p70, sub_0000000143CD7530(pLocal14, nullptr));
                pLocal11->p70 = pArg2;
                pLocal11->nE0 = 3;
            }
            else
                pLocal11->nE0 = 0;
        }
        else
            pLocal11->nE0 = 0;
        FreeBuffer(tLocal12);
    }
    else if (pArg1->p2F258)
    {
        Buffer tLocal15;
        InlineString16(&tLocal15);
        sub_00000001404109E0(&tLocal15, (void*)"No matching season %zu", pArg2);
        void* pLocal16 = &pArg1->p2F258->nF0;
        sub_0000000143C81DF0(pLocal16, (void*)4, &tLocal15);
        FreeBuffer(tLocal15);
    }
    pArg1->nBBF8 = 0;
}
