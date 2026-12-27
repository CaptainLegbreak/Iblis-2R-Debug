// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1435E0C90;
struct Object_1435E0F50;
struct Object_1435DD3D0;
struct Object_1435DD3D0_1;
struct Object_1435DD3D0_2;
struct Object_1435DD3D0_3;
struct Object_1435DD3D0_4;
struct Object_1435DD3D0_5;
struct Object_1435DD3D0_6;
struct Object_1435DD3D0
{
    long long _unk0x00[98];
};
struct Object_1435DD3D0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0xB];
};
struct Object_1435DD3D0_2
{
    void* _unk0x00[12];
};
struct Object_1435DD3D0_3
{
    long long _unk0x00[3];
};
struct Object_1435DD3D0_4
{
    void* p00;                          // 0x00
};
struct Object_1435DD3D0_5
{
    long long _unk0x00[98];
};
struct Object_1435DD3D0_6
{
    long long _unk0x00[32];
};

struct Object_1435E1980
{
    bool sub_00000001435E1980(unsigned char*, unsigned char*, unsigned char*, int*);   // 0x00000001435E1980
    void* _unk0x00[1];
};
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
bool sub_00000001434DC690(void*, void*);   // 0x00000001434DC690
void* sub_0000000143537150(void*, void*);   // 0x0000000143537150
void* GetAllocator();   // 0x0000000143537290
void sub_000000014356B010(void*, void*, void*);   // 0x000000014356B010
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001435DE4C0(void*, void*, void*, void*, void*);   // 0x00000001435DE4C0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001435DECF0(void*, void*, int);   // 0x00000001435DECF0
unsigned char sub_00000001435DED70(void*, int, unsigned char, void*, void*);   // 0x00000001435DED70
void* sub_00000001435E0BA0(void*);   // 0x00000001435E0BA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001435E0C90(Object_1435E0C90*, void*, void*, int);   // 0x00000001435E0C90
void sub_00000001435E0F50(Object_1435E0F50*);   // 0x00000001435E0F50
int sub_00000001435E3000(void*, unsigned int, void*, void*);   // 0x00000001435E3000
void* Class_1434F20F0_0(void*);   // 0x00000001437905E0
void sub_0000000143790650(void*);   // 0x0000000143790650
int sub_0000000143790790(void*);   // 0x0000000143790790
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000143790880(void*, void*);   // 0x0000000143790880
void bcCloseFile(void**);   // 0x0000000143791430
void* bcGetFileSize(void*);   // 0x0000000143791470
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001435DD3D0
bool sub_00000001435DD3D0(void* pArg1, void* pArg2, int nArg3, void* pArg4, Object_1435DD3D0_4* pArg5, void* pArg6)
{
    void* pLocal1;
    Class_1434F20F0_0(&pLocal1);
    Object_1435DD3D0 tLocal3;
    E8 nLocal2 = (E8)sub_00000001435DED70(pArg1, 0, 1, &pLocal1, &tLocal3);
    if (nLocal2 != E8())
    {
        unsigned char nLocal4 = (unsigned char)nLocal2;
        sub_0000000143790650(&pLocal1);
        return *(bool*)&nLocal4;
    }
    Object_1435DD3D0_1 tLocal5;
    sub_00000001435E0BA0(&tLocal5);
    tLocal5.n00 = 1;
    tLocal5.n01 = 0;
    tLocal5.n02 = 0;
    tLocal5.n03 = 4;
    tLocal5.n07 = 8;
    sub_00000001403361E0(&tLocal5.n0C, (void*)8);
    Object_1435DD3D0_2 tLocal6;
    sub_00000001435E0C90((Object_1435E0C90*)(&tLocal6), GetAllocator(), pArg2, nArg3);
    nLocal2 = (E8)(unsigned char)((Object_1435E1980*)(&tLocal6))->sub_00000001435E1980(&tLocal5.n06, &tLocal5.n04, &tLocal5.n05, (int*)(&tLocal5.n08));
    if (nLocal2 != E8())
    {
        unsigned char nLocal7 = (unsigned char)nLocal2;
        sub_00000001435E0F50((Object_1435E0F50*)(&tLocal6));
        sub_0000000143790650(&pLocal1);
        return *(bool*)&nLocal7;
    }
    Object_1435DD3D0_3 tLocal8;
    sub_000000014356B010(&tLocal8, &tLocal5, (void*)20);
    memcpy(&tLocal5.n0C, &tLocal8, (unsigned long long)(unsigned int)tLocal5.n07);
    nLocal2 = (E8)(unsigned char)sub_00000001435DE4C0(&pLocal1, &tLocal5, (void*)sub_00000001435DECF0, &tLocal6, pArg4);
    if (nLocal2 != E8())
    {
        unsigned char nLocal9 = (unsigned char)nLocal2;
        sub_00000001435E0F50((Object_1435E0F50*)(&tLocal6));
        sub_0000000143790650(&pLocal1);
        return *(bool*)&nLocal9;
    }
    if (pArg6 && sub_00000001434DC690(pArg4, pArg6))
    {
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 773, "Generated CDN index group key does not match expected.");
        }
        unsigned char nLocal10 = 8;
        sub_00000001435E0F50((Object_1435E0F50*)(&tLocal6));
        sub_0000000143790650(&pLocal1);
        return *(bool*)&nLocal10;
    }
    pArg5->p00 = bcGetFileSize(&pLocal1);
    bcCloseFile(&pLocal1);
    Object_1435DD3D0_5 tLocal11;
    sub_00000001435E3000(&tLocal11, 780, pArg1, pArg4);
    int nLocal12 = sub_0000000143790790(&tLocal11);
    int nLocal13 = sub_0000000143790880(&tLocal3, &tLocal11);
    int nLocal14 = nLocal13;
    if (!sub_000000014033AD30(&nLocal14))
    {
        Object_1435DD3D0_6 tLocal15;
        sub_0000000143537150(&tLocal15, &nLocal14);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_index.cpp", 789, "Failed rename CDN Index file. Error (%u): %s", nLocal14, &tLocal15);
        }
        unsigned char nLocal16 = 1;
        sub_00000001435E0F50((Object_1435E0F50*)(&tLocal6));
        sub_0000000143790650(&pLocal1);
        return *(bool*)&nLocal16;
    }
    unsigned char nLocal17 = 0;
    sub_00000001435E0F50((Object_1435E0F50*)(&tLocal6));
    sub_0000000143790650(&pLocal1);
    return *(bool*)&nLocal17;
}
