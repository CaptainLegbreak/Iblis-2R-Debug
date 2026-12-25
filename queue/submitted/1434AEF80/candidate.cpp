// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434AEF80;
struct Object_1434AEF80
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    int n20;                            // 0x20
};

int Length(void*);   // 0x00000001433DE010
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143481710(void*);   // 0x0000000143481710
void sub_0000000143481890(void*, int);   // 0x0000000143481890

// 0x00000001434AEF80
void sub_00000001434AEF80(Object_1434AEF80* pArg1, int nArg2)
{
    if (pArg1->p18)
    {
        pArg1->n20 += nArg2;
        if (pArg1->n20 == Length(pArg1->p18))
        {
            pArg1->p18 = 0;
        }
        return;
    }
    void* pLocal1 = pArg1->p08;
    int nLocal2 = sub_0000000143481710(pArg1->p08) + nArg2;
    sub_0000000143481890(pLocal1, nLocal2);
    if (sub_0000000143481710(pArg1->p08) > Length(pArg1->p00))
    {
        void* pLocal4 = pArg1->p08;
        int nLocal5 = Length(pArg1->p00);
        sub_0000000143481890(pLocal4, nLocal5);
    }
}
