// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct IntArray_141441D30;
struct Object_1459F7250;
struct Object_1459F9A50;
struct Object_1459F9A50_1;
struct Object_1459F9A50_2;
struct Object_1459F9A50
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
};
struct Object_1459F9A50_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    void* p10;                          // 0x10
};
struct Object_1459F9A50_2
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
void sub_00000001459F7250(Object_1459F7250*);   // 0x00000001459F7250
void sub_00000001459FAB30(void*, void*);   // 0x00000001459FAB30

// 0x00000001459F9A50
int sub_00000001459F9A50(Object_1459F9A50* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n00;
    Object_1459F9A50_1 tLocal3;
    int nLocal2 = sub_00000001459F45C0(&tLocal3, nLocal1 * 2 + 1);
    if (nLocal2)
    {
        return nLocal2;
    }
    tLocal3.n00 = nLocal1 * 2 + 1;
    int nLocal4 = 0;
    for (; nLocal4 < nLocal1; ++nLocal4)
    {
        unsigned long long nLocal5 = (unsigned long long)(unsigned int)((int*)tLocal3.p10)[nLocal4 * 2] + (unsigned long long)(unsigned int)((int*)pArg1->p10)[nLocal4] * (unsigned long long)(unsigned int)((int*)pArg1->p10)[nLocal4];
        ((int*)tLocal3.p10)[nLocal4 + nLocal4] = (int)(nLocal5 & 0xFFFFFFF);
        unsigned int nLocal6 = (unsigned int)(nLocal5 >> 28);
        unsigned int nLocal7 = ((int*)pArg1->p10)[nLocal4];
        Object_1459F9A50_2* pLocal8 = (Object_1459F9A50_2*)((int*)tLocal3.p10 + (nLocal4 * 2 + 1));
        int nLocal9 = nLocal4 + 1;
        for (; nLocal9 < nLocal1; ++nLocal9)
        {
            nLocal5 = (unsigned long long)nLocal7 * (unsigned long long)(unsigned int)((int*)pArg1->p10)[nLocal9];
            nLocal5 = (unsigned long long)((char*)((char*)(void*)((unsigned long long)pLocal8->n00 + nLocal5) + nLocal5) + nLocal6);
            pLocal8->n00 = (unsigned int)(nLocal5 & 0xFFFFFFF);
            pLocal8 = (Object_1459F9A50_2*)(&pLocal8->n04);
            nLocal6 = (unsigned int)(nLocal5 >> 28);
        }
        while (nLocal6)
        {
            nLocal5 = (unsigned long long)pLocal8->n00 + (unsigned long long)nLocal6;
            pLocal8->n00 = (unsigned int)(nLocal5 & 0xFFFFFFF);
            pLocal8 = (Object_1459F9A50_2*)(&pLocal8->n04);
            nLocal6 = (unsigned int)(nLocal5 >> 28);
        }
    }
    sub_00000001459F7250((Object_1459F7250*)(&tLocal3));
    sub_00000001459FAB30(&tLocal3, pArg2);
    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal3));
    return 0;
}
