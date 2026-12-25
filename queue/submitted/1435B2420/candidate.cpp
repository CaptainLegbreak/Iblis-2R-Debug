// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434DC4C0;
struct Object_1434DC4C0_1;
struct Object_1435AE380;
struct Object_1435FE600;
struct Object_1435FE730;
struct Object_1435B2420;
struct Object_1435B2420_1;
struct Object_1435B2420_2;
struct Object_1435B2420_3;
struct Object_1435B2420_3;
struct Object_1435B2420_5;
struct Object_1435B2420_6;
struct Object_1435B2420_5;
struct Object_1435B2420_8;
struct Object_1435B2420_9;
struct Object_1435B2420_10;
struct Object_1435B2420
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x77];
};
struct Object_1435B2420_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1435B2420_2
{
    char _unk0x00[0x48];
    int n48;                            // 0x48
    char _unk0x4C[0x4];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    void* p70;                          // 0x70
};
struct Object_1435B2420_3
{
    long long _unk0x00[5];
};
struct Object_1435B2420_5
{
    long long _unk0x00[2];
};
struct Object_1435B2420_6
{
    void* _unk0x00[2];
};
struct Object_1435B2420_8
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
};
struct Object_1435B2420_9
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1435B2420_10
{
    long long _unk0x00[5];
};

bool sub_00000001434DC4C0(Object_1434DC4C0*, Object_1434DC4C0_1*);   // 0x00000001434DC4C0
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void* sub_00000001435AE380(Object_1435AE380*, Object_1435AE380*);   // 0x00000001435AE380
int sub_00000001435FE600(void*, void*, Object_1435FE600*);   // 0x00000001435FE600
unsigned char sub_00000001435FE730(Object_1435FE730*, void*);   // 0x00000001435FE730
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B2420
bool sub_00000001435B2420(Object_1435B2420_8* pArg1, void* pArg2, unsigned int nArg3, void* pArg4)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        Object_1435B2420_2* pLocal2 = (Object_1435B2420_2*)(&((Object_1435B2420*)pArg4)[nLocal1].n00);
        void* pLocal3 = &((Object_1435B2420_1*)pArg2)[nLocal1].n00;
        pLocal2->n48 = 0;
        Object_1435B2420_3 tLocal4 = {};
        *(Object_1435B2420_3*)(&pLocal2->p50) = tLocal4;
        if (sub_00000001434DC4C0((Object_1434DC4C0*)pLocal3, (Object_1434DC4C0_1*)""))
        {
            continue;
        }
        Object_1435B2420_6 tLocal5;
        Object_1435B2420_5 tLocal6;
        tLocal6 = *(Object_1435B2420_5*)sub_00000001435AE380((Object_1435AE380*)(&tLocal5), (Object_1435AE380*)pLocal3);
        Object_1435B2420_9 tLocal8;
        int nLocal7 = sub_00000001435FE600(pArg1->pA8, &tLocal6, (Object_1435FE600*)(&tLocal8));
        if (nLocal7)
        {
            Object_1435B2420_10 tLocal9;
            sub_000000014355BE40(&tLocal9, pLocal3);
            if (true)
            {
                LogWrite("tact", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\static_container.cpp", 138, "Invalid key %s detected during container state lookup.", &tLocal9);
            }
            continue;
        }
        unsigned char nLocal10 = sub_00000001435FE730((Object_1435FE730*)pArg1->pA8, tLocal8.p08);
        pLocal2->n48 = nLocal10 ? 2 : 0;
        pLocal2->p50 = (void*)(unsigned long long)tLocal8.n00;
        pLocal2->p58 = tLocal8.p08;
        pLocal2->p60 = tLocal8.p10;
        pLocal2->p70 = tLocal8.p20;
        pLocal2->p68 = tLocal8.p18;
    }
    return false;
}
