// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436CA580_1;
struct Object_1436CB0D0;
struct Object_1436CB0D0_1;
struct Object_1436CB0D0_2;
struct Object_1436CB0D0_3;
struct Object_1436CB0D0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x190];
    void* p1B0;                         // 0x1B0
    char _unk0x1B8[0x550];
    void* p708;                         // 0x708
    char _unk0x710[0x600];
    void* pD10;                         // 0xD10
};
struct Object_1436CB0D0_1
{
    char _unk0x00[0x6D0];
    unsigned char n6D0;                 // 0x6D0
};
struct Object_1436CB0D0_2
{
    void* p00;                          // 0x00
};
struct Object_1436CB0D0_3
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};

int sub_00000001436A5360(void*, void*, void*);   // 0x00000001436A5360
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001436CA1E0(void*, void*);   // 0x00000001436CA1E0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001436CA580(Object_1436CA580_1*);   // 0x00000001436CA580

// 0x00000001436CB0D0
int sub_00000001436CB0D0(Object_1436CB0D0* pArg1, Object_1436CB0D0_2* pArg2)
{
    Object_1436CB0D0_1* pLocal2 = (Object_1436CB0D0_1*)pArg1->p18;
    Object_1436CB0D0_3* pLocal3 = (Object_1436CB0D0_3*)(&pLocal2->n6D0);
    pArg2->p00 = 0;
    int nLocal1;
    if (!pLocal3->p40 && pLocal3->p38)
    {
        void* pLocal4 = pLocal3->p38 > pArg1->p708 ? pArg1->p708 : pLocal3->p38;
        pArg1->p1B0 = pArg1->pD10;
        nLocal1 = sub_00000001436A5360(pArg1, pLocal4, &pLocal4);
        if (nLocal1 && nLocal1 != 81)
        {
            return nLocal1;
        }
        if (!pLocal4)
        {
            return 0;
        }
        pLocal3->p38 = (void*)((char*)pLocal3->p38 - (char*)pLocal4);
        pLocal3->p40 = pLocal4;
        pLocal3->p48 = 0;
    }
    if (pLocal3->p40)
    {
        nLocal1 = sub_00000001436CA580((Object_1436CA580_1*)pArg1);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    if (pLocal3->p40 || pLocal3->p38)
    {
        return 81;
    }
    return sub_00000001436CA1E0(pArg1, pArg2);
}
