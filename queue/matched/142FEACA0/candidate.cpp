// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FEACA0;
struct Object_142FEACA0_1;
struct Object_142FEB200;
struct Object_142FEACA0_1
{
    void* _unk0x00[4];
};
struct Object_142FEACA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_142FEB200
{
    char _unk0x00[0x20];
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void sub_000000014110AD00(void*);   // 0x000000014110AD00
void* sub_0000000142FE81F0(void*, void*, void*);   // 0x0000000142FE81F0
void* sub_0000000142FE8480(void*, void*, void*);   // 0x0000000142FE8480
void* sub_0000000142FE9BC0(void*, void*);   // 0x0000000142FE9BC0
void* sub_0000000142FEB200(Object_142FEB200**, Object_142FEB200*, void*);   // 0x0000000142FEB200
void* sub_0000000142FEBF80(void*, void*);   // 0x0000000142FEBF80
void* sub_0000000142FEC190(void*);   // 0x0000000142FEC190
void* sub_0000000142FEC1E0(void*);   // 0x0000000142FEC1E0
bool sub_0000000142FEDD10(void*, void*, void*);   // 0x0000000142FEDD10
void* sub_0000000142FEF9C0(void*);   // 0x0000000142FEF9C0
void* sub_0000000142FEFCE0(void*);   // 0x0000000142FEFCE0
void* sub_0000000142FF0870(void*);   // 0x0000000142FF0870

// 0x0000000142FEACA0
void* sub_0000000142FEACA0(Object_142FEACA0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_142FEB200* pLocal1 = (Object_142FEB200*)sub_0000000142FEF9C0(&pArg1->n00);
    Object_142FEB200* pLocal2 = (Object_142FEB200*)sub_0000000142FEFCE0(&pArg1->n00);
    void* pLocal3 = sub_0000000142FEC190(pArg4);
    void* pLocal4 = sub_0000000140600B90(pArg3);
    Object_142FEACA0_1 tLocal5;
    sub_0000000142FE8480(&tLocal5, pLocal4, pLocal3);
    Object_142FEB200* pLocal6 = (Object_142FEB200*)sub_0000000142FE9BC0(pArg1, sub_0000000142FF0870(&tLocal5));
    long long nLocal7 = pLocal6 - pLocal1;
    if (pLocal6 == pLocal2)
    {
        Object_142FEACA0* pLocal8 = pArg1;
        sub_0000000142FEBF80(pLocal8, sub_0000000142FEC1E0(&tLocal5));
        pLocal6 = &((Object_142FEB200*)sub_0000000142FEF9C0(&pArg1->n00))[nLocal7];
        unsigned char nLocal9 = 1;
        sub_0000000142FE81F0(pArg2, &pLocal6, &nLocal9);
        sub_000000014110AD00(&tLocal5);
        return pArg2;
    }
    void* pLocal10 = &pArg1->n18;
    if (!sub_0000000142FEDD10(pLocal10, &tLocal5, pLocal6))
    {
        unsigned char nLocal11 = 0;
        sub_0000000142FE81F0(pArg2, &pLocal6, &nLocal11);
        sub_000000014110AD00(&tLocal5);
        return pArg2;
    }
    Object_142FEACA0* pLocal12 = pArg1;
    void* pLocal13 = sub_0000000142FEC1E0(&tLocal5);
    Object_142FEB200* pLocal14 = pLocal6;
    pLocal6 = (Object_142FEB200*)sub_0000000142FEB200((Object_142FEB200**)pLocal12, pLocal14, pLocal13);
    unsigned char nLocal15 = 1;
    sub_0000000142FE81F0(pArg2, &pLocal6, &nLocal15);
    sub_000000014110AD00(&tLocal5);
    return pArg2;
}
