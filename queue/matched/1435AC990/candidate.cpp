// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1435F54C0;
struct Object_1435AC990;
struct Object_1435AC990_1;
struct Object_1435AC990_2;
struct Object_1435AC990_3;
struct Object_1435AC990_3;
struct Object_1435AC990_5;
struct Object_1435AC990_6;
struct Object_1435AC990_7;
struct Object_1435AC990
{
    void* _unk0x00[3];
};
struct Object_1435AC990_1
{
    char _unk0x00[0xD0];
    void* pD0;                          // 0xD0
};
struct Object_1435AC990_2
{
    long long _unk0x00[15];
};
struct Object_1435AC990_3
{
    long long _unk0x00[5];
};
struct Object_1435AC990_5
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xF];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};
struct Object_1435AC990_6
{
    long long _unk0x00[2];
};
struct Object_1435AC990_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

extern unsigned char g_0000000148228C70;   // 0x0000000148228C70
bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void* GetAllocator();   // 0x0000000143537290
unsigned char sub_000000014357A330(int);   // 0x000000014357A330
void sub_00000001435AE500(void*, void*);   // 0x00000001435AE500
void sub_00000001435AE730(void*);   // 0x00000001435AE730
void* sub_00000001435AE800(void*, int);   // 0x00000001435AE800
void* sub_00000001435AEB60(void*);   // 0x00000001435AEB60
void sub_00000001435AEC20(void*, int, unsigned char);   // 0x00000001435AEC20
int sub_00000001435F4200(Object_1435F54C0*, void*, int, void*);   // 0x00000001435F4200

// 0x00000001435AC990
unsigned char sub_00000001435AC990(Object_1435AC990_1* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    Object_1435AC990 tLocal1;
    sub_00000001435AE500(&tLocal1, GetAllocator());
    sub_00000001435AEC20(&tLocal1, nArg3, g_0000000148228C70);
    int nLocal2 = sub_00000001435F4200((Object_1435F54C0*)pArg1->pD0, pArg2, nArg3, sub_00000001435AEB60(&tLocal1));
    if (nLocal2)
    {
        unsigned char nLocal3 = sub_000000014357A330(nLocal2);
        sub_00000001435AE730(&tLocal1);
        return (unsigned char)nLocal3;
    }
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nArg3; ++nLocal4)
    {
        Object_1435AC990_5* pLocal5 = (Object_1435AC990_5*)(&((Object_1435AC990_2*)pArg4)[nLocal4]);
        Object_1435AC990_3 tLocal6 = {};
        *(Object_1435AC990_3*)(&pLocal5->n50) = tLocal6;
        if (sub_00000001434DC4C0((Object_1434DC4C0*)(&((Object_1435AC990_6*)pArg2)[nLocal4]), (Object_1434DC4C0_1*)""))
        {
            pLocal5->n48 = 0;
            continue;
        }
        Object_1435AC990_7* pLocal7 = (Object_1435AC990_7*)sub_00000001435AE800(&tLocal1, nLocal4);
        switch (pLocal7->n10)
        {
        case 0:
            pLocal5->n48 = 0;
            break;
        case 1:
        case 2:
            pLocal5->n48 = 1;
            break;
        case 3:
            pLocal5->n48 = 2;
        }
        if (pLocal5->n48)
        {
            pLocal5->p60 = pLocal7->p00;
            pLocal5->p70 = pLocal7->p00;
            pLocal5->p68 = pLocal7->p08;
        }
    }
    unsigned char nLocal8 = 0;
    sub_00000001435AE730(&tLocal1);
    return (unsigned char)nLocal8;
}
