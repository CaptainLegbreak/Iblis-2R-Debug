// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14367EAD0;
struct Object_143695350_1;
struct Object_1436B7230;
struct Object_1436AC710;
struct Object_1436AC710_1;
struct Object_1436AC710_2;
struct Object_1436AC710_3;
struct Object_1436AC710_4;
struct Object_1436AC710_5;
struct Object_1436AC710
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0xE8];
    void* p108;                         // 0x108
    char _unk0x110[0x10];
    void* p120;                         // 0x120
    char _unk0x128[0x90];
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0xB50];
    void* pD10;                         // 0xD10
    char _unk0xD18[0x468];
    void* p1180;                        // 0x1180
    void* p1188;                        // 0x1188
};
struct Object_1436AC710_1
{
    char _unk0x00[0x144];
    int n144;                           // 0x144
    char _unk0x148[0x70];
    int n1B8;                           // 0x1B8
    char _unk0x1BC[0x34];
    long long a1F0[63];
    Object_1436AC710_2* p3E8;           // 0x3E8
};
struct Object_1436AC710_2
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
};
struct Object_1436AC710_3
{
    void* p00;                          // 0x00
};
struct Object_1436AC710_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x1C8];
    void* p1E0;                         // 0x1E0
    void* p1E8;                         // 0x1E8
    void* p1F0;                         // 0x1F0
    void* p1F8;                         // 0x1F8
    int n200;                           // 0x200
    char _unk0x204[0x4];
    unsigned char n208;                 // 0x208
};
struct Object_1436AC710_5
{
    long long _unk0x00[4];
};

void sub_000000014367E850(void*);   // 0x000000014367E850
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014367EA70(void**);   // 0x000000014367EA70
void* sub_000000014367EAD0(Object_14367EAD0*);   // 0x000000014367EAD0
int sub_0000000143695350(Object_143695350_1*, void*, void*, void*, long long*);   // 0x0000000143695350
int sub_0000000143695500(void*, int, void*, void*);   // 0x0000000143695500
int sub_00000001436A5D40(void*);   // 0x00000001436A5D40
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001436B4410(void*, void*, void*, void*);   // 0x00000001436B4410
void sub_00000001436B7230(Object_1436B7230*, void*);   // 0x00000001436B7230
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001436AC710
int sub_00000001436AC710(void* pArg1, Object_1436AC710* pArg2, Object_1436AC710_3* pArg3, void* pArg4, int nArg5)
{
    Object_1436AC710_1* pLocal1 = (Object_1436AC710_1*)pArg2->p18;
    Object_1436AC710_4* pLocal2 = (Object_1436AC710_4*)pArg2->p1B8;
    do
    {
    } while (false);
    void* pLocal3 = (void*)pLocal1->a1F0[nArg5];
    void* pLocal4 = sub_000000014367EA70((void**)pArg1);
    void* pLocal5 = sub_000000014367EAD0((Object_14367EAD0*)pArg1);
    void* pLocal6 = (void*)((char*)pLocal5 - (char*)pArg4);
    do
    {
    } while (false);
    int nLocal7 = 0;
    if (nLocal7)
    {
        sub_000000014367E850(pArg1);
        return nLocal7;
    }
    void* pLocal8;
    if ((pLocal1->p3E8->n84 & 1 || pLocal1->n144 == 2) && pLocal1->n1B8 != 20)
    {
        pLocal8 = pLocal5 < (void*)0x4000 ? pLocal5 : (void*)16384;
        nLocal7 = sub_00000001436A5D40(pArg2);
        if (nLocal7)
        {
            sub_000000014367E850(pArg1);
            return nLocal7;
        }
        memcpy(pArg2->pD10, pLocal4, (unsigned long long)pLocal8);
        pLocal4 = pArg2->pD10;
    }
    else
    {
        pLocal8 = pLocal5;
    }
    long long nLocal9;
    nLocal7 = sub_0000000143695350((Object_143695350_1*)pArg2, pLocal3, pLocal4, pLocal8, &nLocal9);
    if (!nLocal7)
    {
        unsigned long long nLocal10 = (void*)nLocal9 > pLocal6 ? (unsigned long long)pLocal6 : (unsigned long long)nLocal9;
        unsigned long long nLocal11 = nLocal9 - nLocal10;
        sub_0000000143695500(pArg2, 2, pLocal4, (void*)nLocal10);
        if (nLocal11)
        {
            sub_0000000143695500(pArg2, 4, (char*)pLocal4 + nLocal10, (void*)nLocal11);
        }
        pArg3->p00 = (char*)pArg3->p00 + *(int*)((char*)&nLocal9 + 0);
        if (pLocal2)
        {
            pArg2->p108 = (char*)pArg2->p108 + nLocal11;
            sub_00000001436B7230((Object_1436B7230*)pArg2, pArg2->p108);
            if ((void*)nLocal9 != pLocal5)
            {
                pLocal5 = (char*)pLocal5 - nLocal9;
                pLocal4 = (char*)sub_000000014367EA70((void**)pArg1) + nLocal9;
                pLocal2->p1E0 = pArg2->p1180;
                pLocal2->p1E8 = pArg2->p1188;
                pLocal2->p1F0 = pLocal2->p10;
                pLocal2->p1F8 = pLocal2->p08;
                pArg2->p1180 = (void*)sub_00000001436B4410;
                pArg2->p1188 = pArg2;
                pLocal2->p10 = pLocal4;
                pLocal2->p08 = pLocal5;
                pArg2->p120 = (char*)pLocal6 - nLocal10;
                *(Object_1436AC710_5*)(&pLocal2->n208) = *(Object_1436AC710_5*)pArg1;
                pLocal2->n200 = 1;
                return 0;
            }
            pLocal2->n200 = 2;
        }
        else
        {
            if ((void*)nLocal9 != pLocal5)
            {
                return 55;
            }
        }
    }
    sub_000000014367E850(pArg1);
    pArg2->p120 = 0;
    return nLocal7;
}
