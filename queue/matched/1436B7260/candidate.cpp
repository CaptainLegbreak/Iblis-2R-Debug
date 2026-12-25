// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436A85E0;
struct Object_1436A85E0_1;
struct Object_1436B7260;
struct Object_1436B7260_1;
struct Object_1436B7260_1;
struct Object_1436B7260_1;
struct Object_1436B7260_1;
struct Object_1436B7260_1;
struct Object_1436B7260
{
    char _unk0x00[0x328];
    long long n328;                     // 0x328
    long long n330;                     // 0x330
    char _unk0x338[0x818];
    void* pB50;                         // 0xB50
    void* pB58;                         // 0xB58
    char _unk0xB60[0x98];
    unsigned char nBF8;                 // 0xBF8
    char _unk0xBF9[0xF];
    void* pC08;                         // 0xC08
    unsigned char nC10;                 // 0xC10
    char _unk0xC11[0xF];
    void* pC20;                         // 0xC20
};
struct Object_1436B7260_1
{
    void* _unk0x00[2];
};

void* sub_00000001436A85E0(Object_1436A85E0*, Object_1436A85E0_1*);   // 0x00000001436A85E0

// 0x00000001436B7260
void sub_00000001436B7260(Object_1436B7260* pArg1, void* pArg2)
{
    if (pArg1->n330 > 0)
    {
        Object_1436B7260_1 tLocal1;
        tLocal1 = *(Object_1436B7260_1*)(&pArg1->nC10);
        Object_1436B7260_1 tLocal2;
        tLocal2 = *(Object_1436B7260_1*)pArg2;
        if ((long long)sub_00000001436A85E0((Object_1436A85E0*)(&tLocal2), (Object_1436A85E0_1*)(&tLocal1)) >= 0xBB8)
        {
            *(Object_1436B7260_1*)(&pArg1->nC10) = *(Object_1436B7260_1*)pArg2;
            pArg1->pC20 = pArg1->pB50;
        }
    }
    if (pArg1->n328 > 0)
    {
        Object_1436B7260_1 tLocal3;
        tLocal3 = *(Object_1436B7260_1*)(&pArg1->nBF8);
        Object_1436B7260_1 tLocal4;
        tLocal4 = *(Object_1436B7260_1*)pArg2;
        if ((long long)sub_00000001436A85E0((Object_1436A85E0*)(&tLocal4), (Object_1436A85E0_1*)(&tLocal3)) >= 0xBB8)
        {
            *(Object_1436B7260_1*)(&pArg1->nBF8) = *(Object_1436B7260_1*)pArg2;
            pArg1->pC08 = pArg1->pB58;
        }
    }
}
