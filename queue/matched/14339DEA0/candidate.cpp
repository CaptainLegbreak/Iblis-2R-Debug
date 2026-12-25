// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14338F590;
struct Object_14339D450;
struct Object_14339DEA0;
struct Object_14339DEA0_1;
struct Object_14339DEA0_2;
struct Object_14339DEA0_3;
struct Object_14339DEA0_4;
struct Object_14339DEA0_5;
struct Object_14339DEA0_6;
struct Object_14339DEA0_7;
struct alignas(8) Object_14339DEA0
{
    unsigned long long n00;             // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x18];
};
struct Object_14339DEA0_1
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
};
struct Object_14339DEA0_2
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
    char _unk0xC8[0xD8];
    void* p1A0;                         // 0x1A0
};
struct Object_14339DEA0_3
{
    void* _unk0x00[3];
};
struct Object_14339DEA0_4
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_14339DEA0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_14339DEA0_6
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_14339DEA0_7
{
    void* p00;                          // 0x00
};

struct Object_14339FFD0
{
    bool sub_000000014339FFD0(void*, int);   // 0x000000014339FFD0
    void* _unk0x00[1];
};
void* sub_000000014336EB60(void*, void*);   // 0x000000014336EB60
void sub_0000000143376A00(void*, void*);   // 0x0000000143376A00
void* sub_0000000143377EB0(void*, void*, void*);   // 0x0000000143377EB0
void sub_000000014337E9A0(void*);   // 0x000000014337E9A0
int sub_000000014338F590(Object_14338F590*);   // 0x000000014338F590
void sub_0000000143391780(void*);   // 0x0000000143391780
void sub_000000014339D450(Object_14339D450*, void*, int);   // 0x000000014339D450
bool sub_00000001433A01C0(void*, void*);   // 0x00000001433A01C0
int sub_00000001433A1980(void*);   // 0x00000001433A1980
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014339DEA0
int sub_000000014339DEA0(Object_14339DEA0_2* pArg1, void* pArg2, unsigned int nArg3, Object_14339DEA0_7* pArg4)
{
    int nLocal1 = 0;
    Object_14339DEA0 tLocal2;
    memset(&tLocal2.p20, 0, 32);
    sub_000000014339D450((Object_14339D450*)pArg1, &tLocal2.p20, 0);
    memset(&tLocal2, 0, 32);
    sub_000000014339D450((Object_14339D450*)pArg1, &tLocal2, 1);
    void* pLocal3 = 0;
    int nLocal4 = 0;
    unsigned int nLocal5 = 0;
    for (; nLocal5 < nArg3; ++nLocal5)
    {
        if (((long long*)pArg2)[nLocal5])
        {
            if (((Object_14339DEA0_1*)((long long*)pArg2)[nLocal5])->n18)
            {
                return -0x7FF8FFA9;
            }
            nLocal4 += ((Object_14339DEA0_1*)((long long*)pArg2)[nLocal5])->n14;
        }
    }
    void* pLocal6 = sub_000000014336EB60(pArg1->pC0, &pArg1->pC0);
    Object_14339DEA0_4 tLocal8;
    Object_14339DEA0_3 tLocal7;
    sub_0000000143376A00(&tLocal7, sub_0000000143377EB0(&tLocal8, pArg1, &pLocal6));
    if (!pLocal6 || !((Object_14339FFD0*)pLocal6)->sub_000000014339FFD0(pArg1->p1A0, nLocal4))
    {
        int nLocal9 = -0x7FF8FFF2;
        sub_000000014337E9A0(&tLocal7);
        return nLocal9;
    }
    nLocal1 = sub_00000001433A1980(pLocal6);
    if (nLocal1 < 0)
    {
        int nLocal10 = nLocal1;
        sub_000000014337E9A0(&tLocal7);
        return nLocal10;
    }
    unsigned int nLocal11 = 0;
    for (; nLocal11 < nArg3; ++nLocal11)
    {
        if (((long long*)pArg2)[nLocal11])
        {
            int nLocal12 = 0;
            for (; nLocal12 < ((Object_14339DEA0_5*)((long long*)pArg2)[nLocal11])->n14; ++nLocal12)
            {
                if (sub_00000001433A01C0(pLocal6, (void*)((long long*)((Object_14339DEA0_5*)((long long*)pArg2)[nLocal11])->p08)[nLocal12]))
                {
                    pLocal3 = (char*)pLocal3 + ((Object_14339DEA0_6*)((long long*)((Object_14339DEA0_5*)((long long*)pArg2)[nLocal11])->p08)[nLocal12])->n10;
                }
            }
        }
    }
    nLocal1 = sub_000000014338F590((Object_14338F590*)pLocal6);
    if (nLocal1 < 0)
    {
        int nLocal13 = nLocal1;
        sub_000000014337E9A0(&tLocal7);
        return nLocal13;
    }
    if (nArg3 > 1 && pLocal3 > (char*)tLocal2.p20 + tLocal2.n00)
    {
        int nLocal14 = 1;
        sub_000000014337E9A0(&tLocal7);
        return nLocal14;
    }
    pArg4->p00 = pLocal6;
    sub_0000000143391780(&tLocal7);
    int nLocal15 = 0;
    sub_000000014337E9A0(&tLocal7);
    return nLocal15;
}
