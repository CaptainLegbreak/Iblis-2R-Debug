// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143596C30;
struct Object_143596C30_1;
struct Object_143596C30_2;
struct Object_143596C30_3;
struct Object_143596C30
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
struct Object_143596C30_1
{
    unsigned long long n00;             // 0x00
};
struct Object_143596C30_2
{
    long long _unk0x00[2];
};
struct Object_143596C30_3
{
    void* p00;                          // 0x00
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
int sub_0000000143547170(void*);   // 0x0000000143547170
bool sub_0000000143598550(void*, unsigned char);   // 0x0000000143598550
bool sub_0000000143598840(void*, unsigned char);   // 0x0000000143598840
bool sub_000000014359B180(void*);   // 0x000000014359B180
bool sub_00000001435DCA00(void*, void*, unsigned char, void*, void*, void*);   // 0x00000001435DCA00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143596C30
bool sub_0000000143596C30(Object_143596C30* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5, Object_143596C30_3* pArg6, void* pArg7)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n00);
    void* pLocal2 = nArg4 ? &pArg1->nE8 : &pArg1->n60;
    void* pLocal3 = pLocal2;
    void* pLocal4 = nArg4 ? &pArg1->n1D0 : &pArg1->n170;
    void* pLocal5 = pLocal4;
    E8 nLocal6 = (E8)6;
    if (sub_000000014359B180(pLocal3))
    {
        nLocal6 = (E8)(unsigned char)sub_00000001435DCA00(pLocal3, pArg2, nArg3, pArg6, pArg7, 0);
    }
    if (nLocal6 == (E8)1 || nLocal6 == (E8)8)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 292, "Detected corruption in CDN %s group index.", nArg4 ? (void*)"patch" : (void*)"data");
        }
        nLocal6 = (E8)(unsigned char)sub_0000000143598550(pArg1, nArg4);
        if (nLocal6 != E8())
        {
            unsigned char nLocal7 = (unsigned char)nLocal6;
            ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return *(bool*)&nLocal7;
        }
        nLocal6 = (E8)(unsigned char)sub_00000001435DCA00(pLocal3, pArg2, nArg3, pArg6, pArg7, 0);
    }
    if (nLocal6 == (E8)6 && sub_000000014359B180(pLocal5))
    {
        nLocal6 = (E8)(unsigned char)sub_00000001435DCA00(pLocal5, pArg2, nArg3, pArg6, pArg7, pArg5);
        if (nLocal6 == (E8)1 || nLocal6 == (E8)8)
        {
            nLocal6 = (E8)(unsigned char)sub_0000000143598840(pArg1, nArg4);
            if (nLocal6 != E8())
            {
                unsigned char nLocal8 = (unsigned char)nLocal6;
                ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
                return *(bool*)&nLocal8;
            }
            nLocal6 = (E8)(unsigned char)sub_00000001435DCA00(pLocal5, pArg2, nArg3, pArg6, pArg7, pArg5);
        }
        unsigned char nLocal9 = (unsigned char)nLocal6;
        ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return *(bool*)&nLocal9;
    }
    if (nLocal6 != E8())
    {
        unsigned char nLocal10 = (unsigned char)nLocal6;
        ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return *(bool*)&nLocal10;
    }
    int nLocal11 = nArg4 ? pArg1->n150 : pArg1->nC8;
    void* pLocal12 = nArg4 ? pArg1->p148 : pArg1->pC0;
    void* pLocal13 = nArg4 ? &pArg1->n158 : &pArg1->nD0;
    void* pLocal14 = pLocal13;
    unsigned int nLocal16 = (unsigned int)(((Object_143596C30_1*)pArg6)->n00 >> (nLocal11 << 3));
    if (nLocal16 >= (unsigned int)sub_0000000143547170(pLocal14))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index_set.cpp", 331, "Invalid index ID found in CDN index group.");
        }
        unsigned char nLocal17 = 1;
        ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return *(bool*)&nLocal17;
    }
    *(Object_143596C30_2*)pArg5 = *(Object_143596C30_2*)((Object_1435429D0*)pLocal14)->sub_00000001435429D0(nLocal16);
    pArg6->p00 = (void*)((long long)pArg6->p00 & (long long)pLocal12);
    unsigned char nLocal18 = 0;
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return *(bool*)&nLocal18;
}
