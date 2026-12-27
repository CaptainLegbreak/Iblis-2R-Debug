// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143597130;
struct Object_143597130_1;
struct Object_143597130_2;
struct Object_143597130_3;
struct Object_143597130_4;
struct Object_143597130_5;
struct Object_143597130
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x5F];
    void* pC0;                          // 0xC0
    int nC8;                            // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x17];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x5F];
    void* p148;                         // 0x148
    int n150;                           // 0x150
    char _unk0x154[0x4];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x17];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x5F];
    unsigned char n1D0;                 // 0x1D0
};
struct Object_143597130_1
{
    void* _unk0x00[3];
};
struct Object_143597130_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143597130_3
{
    unsigned long long n00;             // 0x00
};
struct Object_143597130_4
{
    long long _unk0x00[2];
};
struct Object_143597130_5
{
    long long _unk0x00[2];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
struct Object_1435429D0
{
    void* sub_00000001435429D0(unsigned int);   // 0x00000001435429D0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void* GetAllocator();   // 0x0000000143537290
int sub_0000000143547170(void*);   // 0x0000000143547170
bool sub_0000000143598550(void*, unsigned char);   // 0x0000000143598550
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000143598840(void*, unsigned char);   // 0x0000000143598840
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014359A6C0(void*, void*);   // 0x000000014359A6C0
void sub_000000014359A8D0(void*);   // 0x000000014359A8D0
void* sub_000000014359AA30(void*, int);   // 0x000000014359AA30
void* sub_000000014359AFE0(void*);   // 0x000000014359AFE0
bool sub_000000014359B180(void*);   // 0x000000014359B180
void sub_000000014359B1F0(void*, int);   // 0x000000014359B1F0
bool sub_00000001435DCA00(void*, void*, unsigned char, void*, void*, void*);   // 0x00000001435DCA00
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001435DCCF0(void*, void*, unsigned char, int, void*, void*);   // 0x00000001435DCCF0
// iblis: differs the types here are placeholders, and the code is the same
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

extern Object_143597130_4 g_0000000148222450;   // 0x0000000148222450
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143597130
bool sub_0000000143597130(Object_143597130* pArg1, void* pArg2, unsigned char nArg3, unsigned int nArg4, unsigned char nArg5, void* pArg6, void* pArg7)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n00);
    Object_143597130_1 tLocal2;
    sub_000000014359A6C0(&tLocal2, GetAllocator());
    sub_000000014359B1F0(&tLocal2, nArg4);
    void* pLocal3 = nArg5 ? (void*)(&pArg1->nE8) : (void*)(&pArg1->n60);
    void* pLocal4 = pLocal3;
    if (sub_000000014359B180(pLocal4))
    {
        E8 nLocal5 = (E8)(unsigned char)sub_00000001435DCCF0(pLocal4, pArg2, nArg3, nArg4, sub_000000014359AFE0(&tLocal2), pArg7);
        if (nLocal5 == (E8)1 || nLocal5 == (E8)8)
        {
            nLocal5 = (E8)(unsigned char)sub_0000000143598550(pArg1, nArg5);
            if (nLocal5 != E8())
            {
                unsigned char nLocal6 = (unsigned char)nLocal5;
                sub_000000014359A8D0(&tLocal2);
                ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                return *(bool*)&nLocal6;
            }
            nLocal5 = (E8)(unsigned char)sub_00000001435DCCF0(pLocal4, pArg2, nArg3, nArg4, sub_000000014359AFE0(&tLocal2), pArg7);
        }
        if (nLocal5 != E8())
        {
            unsigned char nLocal7 = (unsigned char)nLocal5;
            sub_000000014359A8D0(&tLocal2);
            ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return *(bool*)&nLocal7;
        }
    }
    int nLocal8 = nArg5 ? pArg1->n150 : pArg1->nC8;
    void* pLocal9 = nArg5 ? pArg1->p148 : pArg1->pC0;
    void* pLocal10 = nArg5 ? (void*)(&pArg1->n158) : (void*)(&pArg1->nD0);
    void* pLocal11 = pLocal10;
    void* pLocal12 = nArg5 ? (void*)(&pArg1->n1D0) : (void*)(&pArg1->n170);
    void* pLocal13 = pLocal12;
    unsigned int nLocal14 = 0;
    for (; nLocal14 < nArg4; ++nLocal14)
    {
        Object_143597130_3* pLocal15 = (Object_143597130_3*)((void**)pArg7 + nLocal14);
        if (sub_000000014359B180(pLocal4) && ((Object_143597130_2*)sub_000000014359AA30(&tLocal2, nLocal14))->n00)
        {
            unsigned int nLocal16 = (unsigned int)(pLocal15->n00 >> (nLocal8 << 3));
            if (nLocal16 >= (unsigned int)sub_0000000143547170(pLocal11))
            {
                if (true)
                {
                    LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 399, "Invalid index ID found in CDN index group.");
                }
                unsigned char nLocal17 = 1;
                sub_000000014359A8D0(&tLocal2);
                ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                return *(bool*)&nLocal17;
            }
            *(Object_143597130_4*)((Object_143597130_5*)pArg6 + nLocal14) = *(Object_143597130_4*)((Object_1435429D0*)pLocal11)->sub_00000001435429D0(nLocal16);
            pLocal15->n00 &= (unsigned long long)pLocal9;
            continue;
        }
        if (!sub_000000014359B180(pLocal13))
        {
            *(Object_143597130_4*)((Object_143597130_5*)pArg6 + nLocal14) = g_0000000148222450;
            pLocal15->n00 = 0;
            continue;
        }
        int nLocal18 = 0;
        E8 nLocal19 = (E8)(unsigned char)sub_00000001435DCA00(pLocal13, (void*)((long long*)pArg2)[nLocal14], nArg3, pLocal15, &nLocal18, &((Object_143597130_5*)pArg6)[nLocal14]);
        if (nLocal19 == (E8)1 || nLocal19 == (E8)8)
        {
            nLocal19 = (E8)(unsigned char)sub_0000000143598840(pArg1, nArg5);
            if (nLocal19 != E8())
            {
                unsigned char nLocal20 = (unsigned char)nLocal19;
                sub_000000014359A8D0(&tLocal2);
                ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                return *(bool*)&nLocal20;
            }
            nLocal19 = (E8)(unsigned char)sub_00000001435DCA00(pLocal13, (void*)((long long*)pArg2)[nLocal14], nArg3, pLocal15, &nLocal18, &((Object_143597130_5*)pArg6)[nLocal14]);
        }
        if (nLocal19 != E8())
        {
            *(Object_143597130_4*)((Object_143597130_5*)pArg6 + nLocal14) = g_0000000148222450;
            pLocal15->n00 = 0;
        }
    }
    unsigned char nLocal21 = 0;
    sub_000000014359A8D0(&tLocal2);
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return *(bool*)&nLocal21;
}
