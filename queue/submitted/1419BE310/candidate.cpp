// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BE310;
struct Object_1419BE310_1;
struct Object_1419BE310_2;
struct Object_1419BE310_3;
struct Object_1419BE310_4;
struct Object_1419BE310_4
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1419BE310_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void** p08;                             // 0x08
};
struct Object_1419BE310_2
{
    void* _unk0x00[12];
};
struct Object_1419BE310_1
{
    void* p00;                              // 0x00
    char _unk0x08[0xA8];
    unsigned char nB0;                      // 0xB0
};
struct Object_1419BE310
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
    Object_1419BE310_4* p28;                // 0x28
    unsigned int n30;                       // 0x30
    int n34;                                // 0x34
};

void* sub_00000001419B01E0(void*);   // 0x00000001419B01E0
void* sub_00000001419B2A20(void*, void*);   // 0x00000001419B2A20
void sub_00000001419B4920(void*);   // 0x00000001419B4920
void* sub_00000001419B54F0(void*, void*);   // 0x00000001419B54F0
void* sub_00000001419B5E00(void*, void*);   // 0x00000001419B5E00
bool sub_00000001419BDF30(void*, void*, unsigned char);   // 0x00000001419BDF30
bool sub_00000001419C0460(void*, void*);   // 0x00000001419C0460

// 0x00000001419BE310
bool sub_00000001419BE310(Object_1419BE310_1* pArg1, Object_1419BE310* pArg2, unsigned char nArg3, int nArg4)
{
    if (pArg2->n34 == 1)
        return sub_00000001419BDF30(pArg1, pArg2, nArg3);
    bool bLocal1 = false;
    Object_1419BE310_2 tLocal2;
    sub_00000001419B2A20(&tLocal2, &pArg1->p00);
    void* pLocal3 = &pArg1->nB0;
    Object_1419BE310_3* pLocal4 = (Object_1419BE310_3*)sub_00000001419B5E00(pLocal3, (void*)(unsigned long long)pArg2->n30);
    int nLocal5 = pLocal4->n00;
    void** pLocal6 = pLocal4->p08;
    void* pLocal7 = pArg1->p00;
    bool bLocal8 = nArg4 == 0 || *pLocal6 != pLocal7;
    if (pArg2->n24 >= 0 && pArg2->n24 <= nArg4)
        bLocal1 = sub_00000001419C0460(pArg1, pArg2->p28->p10);
    else if (nArg4 < pArg2->n20)
    {
        if (!bLocal8)
            bLocal1 = sub_00000001419C0460(pArg1, pArg2->p28->p10);
        else
        {
            pLocal4->n00 = nArg4 + 1;
            pLocal4->p08 = (void**)sub_00000001419B01E0(&pLocal7);
            bLocal1 = sub_00000001419C0460(pArg1, pArg2->p10);
        }
    }
    else if (!nArg3)
    {
        bLocal1 = sub_00000001419C0460(pArg1, pArg2->p28->p10);
        if (!bLocal1 && bLocal8)
        {
            sub_00000001419B54F0(&pArg1->p00, &tLocal2);
            pLocal4->n00 = nArg4 + 1;
            pLocal4->p08 = (void**)sub_00000001419B01E0(&pLocal7);
            bLocal1 = sub_00000001419C0460(pArg1, pArg2->p10);
        }
    }
    else
    {
        if (bLocal8)
        {
            pLocal4->n00 = nArg4 + 1;
            pLocal4->p08 = (void**)sub_00000001419B01E0(&pLocal7);
            bLocal1 = sub_00000001419C0460(pArg1, pArg2->p10);
        }
        if ((bLocal8 || nArg4 <= 1) && !bLocal1)
        {
            pLocal4->n00 = nLocal5;
            pLocal4->p08 = pLocal6;
            sub_00000001419B54F0(&pArg1->p00, &tLocal2);
            bLocal1 = sub_00000001419C0460(pArg1, pArg2->p28->p10);
        }
    }
    if (!bLocal1)
        sub_00000001419B54F0(&pArg1->p00, &tLocal2);
    pLocal4->n00 = nLocal5;
    pLocal4->p08 = pLocal6;
    bool bLocal9 = bLocal1;
    sub_00000001419B4920(&tLocal2);
    return bLocal9;
}
