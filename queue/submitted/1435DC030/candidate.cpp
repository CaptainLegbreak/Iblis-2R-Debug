// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435329A0;
struct Object_1435DC920;
struct Object_1435DD770;
struct Object_1435DD940_1;
struct Object_1435DC030;
struct Object_1435DC030_1;
struct Object_1435DC030_2;
struct Object_1435DC030_3;
struct Object_1435DC030_4;
struct Object_1435DC030_5;
struct Object_1435DC030_6;
struct Object_1435DC030
{
    void* _unk0x00[2];
};
struct Object_1435DC030_1
{
    void* _unk0x00[2];
};
struct Object_1435DC030_2
{
    long long _unk0x00[2];
};
struct Object_1435DC030_3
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
struct Object_1435DC030_4
{
    void* _unk0x00[32];
};
struct Object_1435DC030_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1435DC030_6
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
void sub_00000001435E0400(void*, void*);   // 0x00000001435E0400
void* sub_00000001435E0820(void*, void*);   // 0x00000001435E0820
void sub_00000001435E0E10(void*);   // 0x00000001435E0E10
void sub_00000001435E18F0(void*);   // 0x00000001435E18F0
void* bcGetFileSize(void*);   // 0x0000000143791470
int sub_00000001437918A0(void**, void*, int, unsigned long long, int*);   // 0x00000001437918A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435DC030
bool sub_00000001435DC030(Object_1435DC030_3* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001435DC920((Object_1435DC920*)pArg1);
    Object_1435DC030 tLocal1;
    Object_1435DC030_1 tLocal2;
    sub_00000001435E0400(&tLocal1, sub_00000001435E0820(&tLocal2, pArg1));
    *(Object_1435DC030_2*)pArg1 = *(Object_1435DC030_2*)pArg3;
    E8 nLocal3 = (E8)sub_00000001435DD770((Object_1435DD770*)pArg1, pArg2, 2);
    if (nLocal3 != E8())
    {
        unsigned char nLocal4 = (unsigned char)nLocal3;
        sub_00000001435E0E10(&tLocal1);
        return *(bool*)&nLocal4;
    }
    void* pLocal5 = bcGetFileSize(&pArg1->n10);
    if (pLocal5 < (void*)20)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 378, "Failed to read CDN Index footer. Expected at least %u bytes, but only got %llu", 20, pLocal5);
        }
        unsigned char nLocal6 = 8;
        sub_00000001435E0E10(&tLocal1);
        return *(bool*)&nLocal6;
    }
    void* pLocal7 = (char*)pLocal5 - 20;
    int nLocal8 = 0;
    int nLocal9 = sub_00000001437918A0((void**)(&pArg1->n10), &pArg1->n18, 20, (unsigned long long)pLocal7, &nLocal8);
    int nLocal10 = nLocal9;
    if (!sub_000000014033AD30(&nLocal10) || nLocal8 != 20)
    {
        Object_1435DC030_4 tLocal11;
        sub_0000000143537150(&tLocal11, &nLocal10);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 390, "Failed to read CDN Index footer. Error (%u): %s", nLocal10, &tLocal11);
        }
        unsigned char nLocal12 = 1;
        sub_00000001435E0E10(&tLocal1);
        return *(bool*)&nLocal12;
    }
    nLocal3 = (E8)sub_00000001435DD940((Object_1435DD940_1*)pArg1);
    if (nLocal3 != E8())
    {
        unsigned char nLocal13 = (unsigned char)nLocal3;
        sub_00000001435E0E10(&tLocal1);
        return *(bool*)&nLocal13;
    }
    unsigned int nLocal14 = pArg1->n38 * pArg1->n2C;
    unsigned int nLocal15 = pArg1->n3C + pArg1->n40 + pArg1->n1F;
    unsigned int nLocal16 = nLocal14 + nLocal15 + 20;
    if (pLocal5 != (void*)(unsigned long long)nLocal16)
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 404, "Invalid CDN Index file size. Expected %u bytes, but got %llu.", nLocal16, pLocal5);
        }
        unsigned char nLocal17 = 8;
        sub_00000001435E0E10(&tLocal1);
        return *(bool*)&nLocal17;
    }
    pArg1->p48 = sub_00000001435329A0((Object_1435329A0*)sub_0000000143537330(), &((Object_1435DC030_5*)(unsigned long long)nLocal15)->n00, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 409);
    nLocal8 = 0;
    int nLocal19 = sub_00000001437918A0((void**)(&pArg1->n10), pArg1->p48, nLocal15, (unsigned long long)nLocal14, &nLocal8);
    nLocal10 = nLocal19;
    if (!sub_000000014033AD30(&nLocal10) || nLocal8 != nLocal15)
    {
        Object_1435DC030_6 tLocal20;
        sub_0000000143537150(&tLocal20, &nLocal10);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 416, "Failed to read CDN Index tables. Error (%u): %s", nLocal10, &tLocal20);
        }
        unsigned char nLocal21 = 1;
        sub_00000001435E0E10(&tLocal1);
        return *(bool*)&nLocal21;
    }
    nLocal3 = (E8)((Object_1435DDCF0*)pArg1)->sub_00000001435DDCF0(nLocal15);
    if (nLocal3 != E8())
    {
        unsigned char nLocal22 = (unsigned char)nLocal3;
        sub_00000001435E0E10(&tLocal1);
        return *(bool*)&nLocal22;
    }
    sub_00000001435E18F0(&tLocal1);
    unsigned char nLocal23 = 0;
    sub_00000001435E0E10(&tLocal1);
    return *(bool*)&nLocal23;
}
