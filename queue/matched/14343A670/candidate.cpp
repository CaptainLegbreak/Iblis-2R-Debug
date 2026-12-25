// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433D9E70;
struct Object_1434273B0;
struct Object_143427E90;
struct Object_143439D90;
struct Object_1434422B0;
struct Object_143442300;
struct Object_143486D50;
struct Object_143486D50_1;
struct sub_0000000143440100_Self;
struct Object_14343A670;
struct Object_14343A670_1;
struct Object_14343A670_2;
struct Object_14343A670
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0xC];
    int n34;                            // 0x34
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_14343A670_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x18];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_14343A670_2
{
    long long _unk0x00[8];
};

void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void* sub_00000001433D9E70(Object_1433D9E70*, void*, int);   // 0x00000001433D9E70
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void sub_00000001434273B0(Object_143427E90*, Object_1434273B0*, void(*)(void*,void*), int*);   // 0x00000001434273B0
void sub_0000000143439D90(Object_143439D90*);   // 0x0000000143439D90
void sub_000000014343E5E0(Object_143439D90*, int, int*);   // 0x000000014343E5E0
void sub_0000000143440050(sub_0000000143440100_Self*, void*);   // 0x0000000143440050
void sub_0000000143440100(sub_0000000143440100_Self*);   // 0x0000000143440100
void sub_00000001434401A0(void**, void**);   // 0x00000001434401A0
char sub_0000000143442040(int);   // 0x0000000143442040
bool sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
// iblis: differs the caller takes one byte
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300
void* sub_0000000143486D50(Object_143486D50*, Object_143486D50_1*, void*, int);   // 0x0000000143486D50
void* sub_0000000143489F40(void*, void*, void*);   // 0x0000000143489F40
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x000000014343A670
void* sub_000000014343A670(Object_14343A670_1* pArg1, Object_14343A670* pArg2)
{
    if ((void*)pArg1 == pArg2)
    {
        return pArg1;
    }
    if ((char)sub_0000000143442300((Object_143442300*)pArg1))
    {
        return pArg1;
    }
    if ((char)sub_00000001434422B0((Object_1434422B0*)pArg2))
    {
        sub_0000000143439D90((Object_143439D90*)pArg1);
        return pArg1;
    }
    int nLocal1 = 0;
    sub_000000014343E5E0((Object_143439D90*)pArg1, pArg2->n10, &nLocal1);
    if (sub_0000000143442040(nLocal1))
    {
        return pArg1;
    }
    pArg1->n10 = pArg2->n10;
    sub_000000014533D970(pArg2->p18, (void*)1);
    memcpy(pArg1->p18, pArg2->p18, (long long)pArg1->n10 << 2);
    if (!pArg2->p20)
    {
        pArg1->p20 = 0;
    }
    else
    {
        void* pLocal2 = operator new(800);
        pArg1->p20 = pLocal2 ? sub_0000000143486D50((Object_143486D50*)pLocal2, (Object_143486D50_1*)pArg2->p20, pArg1->p18, pArg1->n10) : 0;
        if (!pArg1->p20)
        {
            sub_0000000143439D90((Object_143439D90*)pArg1);
            return pArg1;
        }
    }
    if (pArg1->p40 && pArg2->p40)
    {
        void* pLocal3 = pArg1->p40;
        sub_00000001434273B0((Object_143427E90*)pLocal3, (Object_1434273B0*)pArg2->p40, (void(*)(void*,void*))sub_00000001434401A0, &nLocal1);
    }
    else
    {
        sub_0000000143439D90((Object_143439D90*)pArg1);
        return pArg1;
    }
    if (!pArg2->p48)
    {
        pArg1->p48 = 0;
    }
    else
    {
        void* pLocal4 = operator new(272);
        pArg1->p48 = pLocal4 ? sub_0000000143489F40(pLocal4, pArg2->p48, pArg1->p40) : 0;
        if (!pArg1->p48)
        {
            sub_0000000143439D90((Object_143439D90*)pArg1);
            return pArg1;
        }
    }
    sub_0000000143440100((sub_0000000143440100_Self*)pArg1);
    if (pArg2->p38)
    {
        Object_14343A670_2 tLocal5;
        sub_0000000143440050((sub_0000000143440100_Self*)pArg1, sub_00000001433D9E70((Object_1433D9E70*)(&tLocal5), pArg2->p38, pArg2->n34));
        sub_00000001433DA3A0(&tLocal5);
    }
    return pArg1;
}
