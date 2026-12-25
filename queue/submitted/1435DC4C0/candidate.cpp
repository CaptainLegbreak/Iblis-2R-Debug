// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435329A0;
struct Object_1435DC920;
struct Object_1435DD770;
struct Object_1435DD940_1;
struct Object_1435DC4C0;
struct Object_1435DC4C0_1;
struct Object_1435DC4C0_2;
struct Object_1435DC4C0_3;
struct Object_1435DC4C0_4;
struct Object_1435DC4C0_5;
struct Object_1435DC4C0
{
    void* _unk0x00[2];
};
struct Object_1435DC4C0_1
{
    void* _unk0x00[2];
};
struct Object_1435DC4C0_2
{
    long long _unk0x00[2];
};
struct Object_1435DC4C0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x6];
    unsigned char n1F;                  // 0x1F
    char _unk0x20[0xC];
    int n2C;                            // 0x2C
    char _unk0x30[0x8];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
};
struct Object_1435DC4C0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DC4C0_5
{
    long long _unk0x00[32];
};

struct Object_1435DDCF0
{
    unsigned char sub_00000001435DDCF0(int);   // 0x00000001435DDCF0
    void* _unk0x00[1];
};
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_00000001435329A0(Object_1435329A0*, void*, void*, void*, int);   // 0x00000001435329A0
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* sub_0000000143537330();   // 0x0000000143537330
void sub_00000001435DC920(Object_1435DC920*);   // 0x00000001435DC920
unsigned char sub_00000001435DD770(Object_1435DD770*, void*, int);   // 0x00000001435DD770
unsigned char sub_00000001435DD940(Object_1435DD940_1*);   // 0x00000001435DD940
bool sub_00000001435DDEA0(void*, void*, int);   // 0x00000001435DDEA0
void sub_00000001435E0380(void*, void*);   // 0x00000001435E0380
void* sub_00000001435E07C0(void*, void*);   // 0x00000001435E07C0
void sub_00000001435E0D90(void*);   // 0x00000001435E0D90
void sub_00000001435E18D0(void*);   // 0x00000001435E18D0
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435DC4C0
unsigned char sub_00000001435DC4C0(Object_1435DC4C0_3* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5)
{
    sub_00000001435DC920((Object_1435DC920*)pArg1);
    Object_1435DC4C0 tLocal1;
    Object_1435DC4C0_1 tLocal2;
    sub_00000001435E0380(&tLocal1, sub_00000001435E07C0(&tLocal2, pArg1));
    *(Object_1435DC4C0_2*)pArg1 = *(Object_1435DC4C0_2*)pArg3;
    if ((unsigned int)nArg5 < 20)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 443, "Failed to read CDN Index footer. Expected at least %u bytes, but only got %u", 20, nArg5);
        }
        unsigned char nLocal3 = 8;
        sub_00000001435E0D90(&tLocal1);
        return (unsigned char)nLocal3;
    }
    void* pLocal4 = pArg4;
    unsigned long long nLocal5 = (unsigned long long)(unsigned int)(nArg5 - 20);
    memcpy(&pArg1->n18, (char*)pLocal4 + nLocal5, 20);
    E8 nLocal6 = (E8)sub_00000001435DD940((Object_1435DD940_1*)pArg1);
    if (nLocal6 != E8())
    {
        unsigned char nLocal7 = (unsigned char)nLocal6;
        sub_00000001435E0D90(&tLocal1);
        return (unsigned char)nLocal7;
    }
    unsigned int nLocal8 = pArg1->n38 * pArg1->n2C;
    unsigned int nLocal9 = pArg1->n3C + pArg1->n40 + pArg1->n1F;
    int nLocal10 = nLocal8 + nLocal9 + 20;
    if (nArg5 != nLocal10)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 463, "Invalid CDN Index data size. Expected %u bytes, but got %u.", nLocal10, nArg5);
        }
        unsigned char nLocal11 = 8;
        sub_00000001435E0D90(&tLocal1);
        return (unsigned char)nLocal11;
    }
    pArg1->p48 = sub_00000001435329A0((Object_1435329A0*)sub_0000000143537330(), &((Object_1435DC4C0_4*)(unsigned long long)nLocal9)->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 468);
    memcpy(pArg1->p48, &((char*)pLocal4)[nLocal8], (unsigned long long)nLocal9);
    nLocal6 = (E8)((Object_1435DDCF0*)pArg1)->sub_00000001435DDCF0(nLocal9);
    if (nLocal6 != E8())
    {
        unsigned char nLocal13 = (unsigned char)nLocal6;
        sub_00000001435E0D90(&tLocal1);
        return (unsigned char)nLocal13;
    }
    nLocal6 = (E8)(unsigned char)sub_00000001435DDEA0(pArg1, pArg4, nArg5);
    if (nLocal6 != E8())
    {
        unsigned char nLocal14 = (unsigned char)nLocal6;
        sub_00000001435E0D90(&tLocal1);
        return (unsigned char)nLocal14;
    }
    nLocal6 = (E8)sub_00000001435DD770((Object_1435DD770*)pArg1, pArg2, 5);
    if (nLocal6 != E8())
    {
        unsigned char nLocal15 = (unsigned char)nLocal6;
        sub_00000001435E0D90(&tLocal1);
        return (unsigned char)nLocal15;
    }
    int nLocal16 = 0;
    int nLocal17 = sub_0000000143791970((void**)(&pArg1->n10), pArg4, nArg5, &nLocal16);
    int nLocal18 = nLocal17;
    if (!sub_000000014033AD30(&nLocal18) || nLocal16 != nArg5)
    {
        Object_1435DC4C0_5 tLocal19;
        sub_0000000143537150(&tLocal19, &nLocal18);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 491, "Failed to write CDN Index. Error (%u): %s", nLocal18, &tLocal19);
        }
        unsigned char nLocal20 = 1;
        sub_00000001435E0D90(&tLocal1);
        return (unsigned char)nLocal20;
    }
    sub_00000001435E18D0(&tLocal1);
    unsigned char nLocal21 = 0;
    sub_00000001435E0D90(&tLocal1);
    return (unsigned char)nLocal21;
}
