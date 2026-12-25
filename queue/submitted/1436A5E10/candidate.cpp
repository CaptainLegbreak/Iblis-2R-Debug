// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436724A0_1;
struct Object_1436A8500;
struct Object_1436A5E10;
struct Object_1436A5E10_1;
struct Object_1436A5E10_2;
struct Object_1436A5E10_3;
struct Object_1436A5E10_4;
struct Object_1436A5E10_5;
struct Object_1436A5E10_6;
struct Object_1436A5E10
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xD0];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0xC7];
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0x8A8];
    int nA68;                           // 0xA68
    char _unk0xA6C[0x73];
    unsigned char nADF;                 // 0xADF
    char _unk0xAE0[0x798];
    unsigned char n1278;                // 0x1278
};
struct Object_1436A5E10_1
{
    char _unk0x00[0x7C];
    int n7C;                            // 0x7C
};
struct Object_1436A5E10_2
{
    char _unk0x00[0x1B8];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x34];
    long long a1F0[57];
    char _unk0x3B8[0x1];
    unsigned char n3B9;                 // 0x3B9
    char _unk0x3BA[0x2E];
    Object_1436A5E10_1* p3E8;           // 0x3E8
    char _unk0x3F0[0x18];
    void* p408;                         // 0x408
    void* p410;                         // 0x410
};
struct Object_1436A5E10_3
{
    char _unk0x00[0x200];
    int n200;                           // 0x200
};
struct Object_1436A5E10_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x6C];
    int n74;                            // 0x74
    unsigned char n78;                  // 0x78
    char _unk0x79[0xF];
    int n88;                            // 0x88
    char _unk0x8C[0x4C];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x6];
    unsigned char nDF;                  // 0xDF
};
struct Object_1436A5E10_5
{
    void* _unk0x00[2];
};
struct Object_1436A5E10_6
{
    void* _unk0x00[3];
};

void sub_00000001436724A0(Object_1436724A0_1*, long long, int);   // 0x00000001436724A0
void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void sub_00000001436B7120(void*, void*);   // 0x00000001436B7120

// 0x00000001436A5E10
void sub_00000001436A5E10(Object_1436A5E10* pArg1, int nArg2, void* pArg3, unsigned char nArg4, int nArg5)
{
    Object_1436A5E10_4* pLocal1 = (Object_1436A5E10_4*)(&pArg1->nF0);
    Object_1436A5E10_2* pLocal2 = (Object_1436A5E10_2*)pArg1->p18;
    Object_1436A5E10_3* pLocal3 = (Object_1436A5E10_3*)pArg1->p1B8;
    unsigned char nLocal4 = (pLocal2->p3E8->n7C & 3 && pLocal3->n200 == 1) == false ? 0 : 1;
    do
    {
    } while (false);
    do
    {
    } while (false);
    if (pLocal2->n3B9 || pLocal2->n1B8 == 20 || nLocal4)
    {
        pLocal2->p408 = nArg2 == -1 ? (nArg5 == -1 ? (void*)0xFFFFFFFFFFFFFFFFULL : (void*)pLocal2->a1F0[nArg5]) : (void*)pLocal2->a1F0[nArg2];
        pLocal2->p410 = pLocal2->p408;
        if (nLocal4)
        {
            nArg5 = 0;
        }
    }
    else
    {
        pLocal2->p408 = nArg2 == -1 ? (void*)0xFFFFFFFFFFFFFFFFULL : (void*)pLocal2->a1F0[nArg2];
        pLocal2->p410 = nArg5 == -1 ? (void*)0xFFFFFFFFFFFFFFFFULL : (void*)pLocal2->a1F0[nArg5];
    }
    pLocal1->nDF = nArg4;
    pLocal1->p00 = pArg3;
    if (!pLocal1->nDF)
    {
        pLocal1->nD8 = 0;
        if ((long long)pArg3 > 0)
        {
            sub_00000001436B7120(pArg1, pArg3);
        }
    }
    if (pLocal1->nDF || !pArg1->nADF)
    {
        if (nArg2 != -1)
        {
            pLocal1->n74 |= 1;
        }
        if (nArg5 != -1)
        {
            if (pArg1->n1278 && pLocal2->p3E8->n7C & 3 && pLocal3->n200 == 2)
            {
                pLocal1->n88 = 1;
                Object_1436A5E10_6 tLocal5;
                *(Object_1436A5E10_5*)(&pLocal1->n78) = *(Object_1436A5E10_5*)sub_00000001436A8500((Object_1436A8500*)(&tLocal5));
                sub_00000001436724A0((Object_1436724A0_1*)pArg1, (long long)pArg1->nA68, 0);
                return;
            }
            if (pArg1->n1278)
            {
                pLocal1->n88 = 2;
            }
            pLocal1->n74 |= 2;
        }
    }
}
