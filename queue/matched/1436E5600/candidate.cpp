// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E5570;
struct Object_1436E5600;
struct Object_1436E5600_1;
struct Object_1436E5600_2;
struct Object_1436E5600_3;
struct Object_1436E5600_4;
struct Object_1436E5600_5;
struct Object_1436E5600
{
    char _unk0x00[0x8];
    Object_1436E5600_2* p08;            // 0x08
    void* p10;                          // 0x10
};
struct alignas(8) Object_1436E5600_1
{
    unsigned long long n00;             // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* p18;                          // 0x18
    unsigned long long n20;             // 0x20
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* _unk0x48[2];
};
struct Object_1436E5600_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1436E5600_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1436E5600_4
{
    char _unk0x00[0x630];
    unsigned char n630;                 // 0x630
};
struct Object_1436E5600_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149AE5D8C[];   // 0x0000000149AE5D8C
extern char g_0000000149AE5D90[];   // 0x0000000149AE5D90
extern char g_0000000149AE5DA0[];   // 0x0000000149AE5DA0
extern char g_0000000149AE5DC0[];   // 0x0000000149AE5DC0
extern char g_0000000149AE5DD0[];   // 0x0000000149AE5DD0
extern char g_0000000149AE5DD8[];   // 0x0000000149AE5DD8
extern char g_0000000149AE5DE0[];   // 0x0000000149AE5DE0
extern char g_0000000149AE5DE4[];   // 0x0000000149AE5DE4
extern char g_0000000149AE5DEC[];   // 0x0000000149AE5DEC
extern char g_0000000149AE5DF4[];   // 0x0000000149AE5DF4
extern char g_0000000149AE5E00[];   // 0x0000000149AE5E00
extern char g_0000000149AE5E10[];   // 0x0000000149AE5E10
extern char g_0000000149AE5E20[];   // 0x0000000149AE5E20
extern char g_0000000149AE5E28[];   // 0x0000000149AE5E28
extern char g_0000000149AE5E30[];   // 0x0000000149AE5E30
int sub_00000001436865A0(void*, int, void*, void*);   // 0x00000001436865A0
void Curl_infof(void*, void*, ...);   // 0x0000000143694A40
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
int sub_000000014369FAA0(unsigned long long, unsigned long long);   // 0x000000014369FAA0
void* getASN1Element(void*, void*, void*);   // 0x00000001436E3AE0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001436E5570(Object_1436E5570*, int, void*, void*);   // 0x00000001436E5570

// 0x00000001436E5600
void sub_00000001436E5600(Object_1436E5600_4* pArg1, int nArg2, unsigned long long nArg3, Object_1436E5600_5* pArg4, Object_1436E5600* pArg5)
{
    Object_1436E5600_1 tLocal1;
    if (!getASN1Element(&tLocal1.n30, &pArg5->p08->n01, pArg5->p10))
    {
        return;
    }
    if (sub_000000014369FAA0(nArg3, (unsigned long long)g_0000000149AE5D90))
    {
        tLocal1.p08 = getASN1Element(&tLocal1.n10, tLocal1.p38, tLocal1.p40);
        if (!tLocal1.p08)
        {
            return;
        }
        tLocal1.n00 = (unsigned long long)tLocal1.p18;
        for (; !(char)((Object_1436E5600_3*)tLocal1.n00)->n00 && tLocal1.n00 < tLocal1.n20; ++tLocal1.n00)
        {
        }
        unsigned int nLocal2 = (unsigned int)(tLocal1.n20 - tLocal1.n00 << 3);
        if (nLocal2)
        {
            int nLocal3 = ((Object_1436E5600_3*)tLocal1.n00)->n00;
            for (; !(nLocal3 & 128); nLocal3 <<= 1)
            {
                --nLocal2;
            }
        }
        if (nLocal2 > 32)
        {
            tLocal1.p18 = (void*)tLocal1.n00;
        }
        if (!nArg2)
        {
            Curl_infof(pArg1, g_0000000149AE5DA0, nLocal2);
        }
        if (pArg1->n630)
        {
            tLocal1.n00 = (unsigned long long)sub_000000014369C950(g_0000000149AE5D8C, nLocal2);
            if (tLocal1.n00)
            {
                sub_00000001436865A0(pArg1, nArg2, g_0000000149AE5DC0, (void*)tLocal1.n00);
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))((void*)tLocal1.n00);
            }
        }
        sub_00000001436E5570((Object_1436E5570*)pArg1, nArg2, g_0000000149AE5DD0, &tLocal1.n10);
        if (!getASN1Element(&tLocal1.n10, tLocal1.p08, tLocal1.p40))
        {
            return;
        }
        sub_00000001436E5570((Object_1436E5570*)pArg1, nArg2, g_0000000149AE5DD8, &tLocal1.n10);
        return;
    }
    if (sub_000000014369FAA0(nArg3, (unsigned long long)g_0000000149AE5DE0))
    {
        tLocal1.p08 = getASN1Element(&tLocal1.n10, pArg4->p08, pArg4->p10);
        if (tLocal1.p08)
        {
            sub_00000001436E5570((Object_1436E5570*)pArg1, nArg2, g_0000000149AE5DE4, &tLocal1.n10);
            tLocal1.p08 = getASN1Element(&tLocal1.n10, tLocal1.p08, pArg4->p10);
            if (tLocal1.p08)
            {
                sub_00000001436E5570((Object_1436E5570*)pArg1, nArg2, g_0000000149AE5DEC, &tLocal1.n10);
                if (getASN1Element(&tLocal1.n10, tLocal1.p08, pArg4->p10))
                {
                    sub_00000001436E5570((Object_1436E5570*)pArg1, nArg2, g_0000000149AE5DF4, &tLocal1.n10);
                    sub_00000001436E5570((Object_1436E5570*)pArg1, nArg2, g_0000000149AE5E00, &tLocal1.n30);
                }
            }
        }
        return;
    }
    if (sub_000000014369FAA0(nArg3, (unsigned long long)g_0000000149AE5E10))
    {
        tLocal1.p08 = getASN1Element(&tLocal1.n10, pArg4->p08, pArg4->p10);
        if (tLocal1.p08)
        {
            sub_00000001436E5570((Object_1436E5570*)pArg1, nArg2, g_0000000149AE5E20, &tLocal1.n10);
            if (getASN1Element(&tLocal1.n10, pArg4->p08, pArg4->p10))
            {
                sub_00000001436E5570((Object_1436E5570*)pArg1, nArg2, g_0000000149AE5E28, &tLocal1.n10);
                sub_00000001436E5570((Object_1436E5570*)pArg1, nArg2, g_0000000149AE5E30, &tLocal1.n30);
            }
        }
    }
}
