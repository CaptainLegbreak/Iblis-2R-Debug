// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_143708FB0_1;
struct Object_14370ACA0;
struct Object_14370B2F0;
struct Object_14370B4D0;
struct Object_143709E10;
struct Object_143709E10_1;
struct Object_143709E10_2;
struct Object_143709E10_3;
struct Object_143709E10_4;
struct Object_143709E10_5;
struct Object_143709E10_6;
struct Object_143709E10_7;
struct Object_143709E10_8;
struct Bits32_24_8 { unsigned int : 24; unsigned int b : 8; };
struct Object_143709E10
{
    void* _unk0x00[2];
};
struct Object_143709E10_1
{
    long long _unk0x00[4];
};
struct Object_143709E10_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143709E10_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    unsigned char n14;                  // 0x14
    char _unk0x15[0x1B];
};
struct Object_143709E10_4
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    short n08;                          // 0x08
    short n0A;                          // 0x0A
    short n0C;                          // 0x0C
    short n0E;                          // 0x0E
};
struct Object_143709E10_5
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
    short n08;                          // 0x08
    short n0A;                          // 0x0A
    short n0C;                          // 0x0C
    short n0E;                          // 0x0E
};
struct Object_143709E10_6
{
    void* _unk0x00[5];
};
struct alignas(8) Object_143709E10_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0xB];
};
struct Object_143709E10_8
{
    long long _unk0x00[2];
};

extern char g_000000014824B830[];   // 0x000000014824B830
extern char g_000000014B085FD0[];   // 0x000000014B085FD0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014051AD20(void*);   // 0x000000014051AD20
void* sub_000000014051B590(void*);   // 0x000000014051B590
void* sub_000000014052F050(void*);   // 0x000000014052F050
float sub_0000000140530AA0(void*);   // 0x0000000140530AA0
void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0
bool sub_0000000143708FB0(void*, char, Object_143708FB0_1*);   // 0x0000000143708FB0
void* sub_00000001437095E0();   // 0x00000001437095E0
void sub_00000001437095F0(void*);   // 0x00000001437095F0
void OsControllerUpdateControllerMap();   // 0x000000014370A6D0
bool sub_000000014370AB00(unsigned int);   // 0x000000014370AB00
void sub_000000014370AB30(short, short, short, short, float*, float*);   // 0x000000014370AB30
void sub_000000014370ACA0(short, short, short, Object_14370ACA0*);   // 0x000000014370ACA0
void sub_000000014370B2A0(void*);   // 0x000000014370B2A0
void* sub_000000014370B2F0(Object_14370B2F0*, void*, void*, void*, unsigned char*, void**);   // 0x000000014370B2F0
void sub_000000014370B4D0(Object_14370B4D0*, int);   // 0x000000014370B4D0
bool sub_000000014370C470(void*, unsigned char, int);   // 0x000000014370C470
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers

// 0x0000000143709E10
unsigned char OsControllerUpdate(void* pArg1)
{
    Object_143709E10 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_000000014824B830, 1);
    if (false)
    {
        sub_000000014370B2A0(&pArg1);
    }
    unsigned char nLocal2 = 0;
    OsControllerUpdateControllerMap();
    Object_143709E10_1 tLocal3;
    sub_000000014052F050(&tLocal3);
    sub_00000001437095F0(&tLocal3);
    void* pLocal4 = &tLocal3;
    unsigned long long nLocal5 = (unsigned long long)sub_000000014051AD20(pLocal4);
    void* pLocal6 = sub_000000014051B590(pLocal4);
    for (; (void*)nLocal5 != pLocal6; ++nLocal5)
    {
        unsigned char nLocal7 = ((Object_143709E10_2*)nLocal5)->n00;
        void* pLocal8 = sub_00000001437095E0();
        unsigned char nLocal9 = nLocal7;
        int nLocal10;
        if (!sub_0000000143708FB0(pLocal8, (char)nLocal9, (Object_143708FB0_1*)(&nLocal10)))
        {
            continue;
        }
        if (sub_000000014370AB00(nLocal10))
        {
            if (((Object_143709E10_3*)g_000000014B085FD0)[(long long)(char)nLocal7].n00)
            {
                Object_143709E10_4* pLocal11 = (Object_143709E10_4*)(&((Object_143709E10_3*)g_000000014B085FD0)[(long long)(char)nLocal7].n14);
                Object_143709E10_5* pLocal12 = (Object_143709E10_5*)(&((Object_143709E10_3*)g_000000014B085FD0)[(long long)(char)nLocal7].n04);
                if (pLocal11->n04 != pLocal12->n04)
                {
                    Object_143709E10_6 tLocal13;
                    sub_000000014370B2F0((Object_14370B2F0*)(&tLocal13), pLocal11, pLocal12, &nLocal2, &nLocal7, &pArg1);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 1);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 2);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 4);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 8);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 16);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 32);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 64);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 128);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 256);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 512);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 0x1000);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 0x2000);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 0x4000);
                    sub_000000014370B4D0((Object_14370B4D0*)(&tLocal13), 0x8000);
                }
                Object_143709E10_7 tLocal14;
                if (pLocal12->n08 != pLocal11->n08 || pLocal12->n0A != pLocal11->n0A)
                {
                    tLocal14.n00 &= 0xFF000000;
                    ((Bits32_24_8*)&tLocal14.n00)->b = (char)nLocal7;
                    sub_000000014370AB30(pLocal12->n08, pLocal12->n0A, 0x286D, 0x7FFF, (float*)(&tLocal14.n04), (float*)(&tLocal14.n08));
                    sub_00000001436F0FF0(pArg1, 17, &tLocal14, 0, 0, 0);
                    nLocal2 = 1;
                }
                if (pLocal12->n0C != pLocal11->n0C || pLocal12->n0E != pLocal11->n0E)
                {
                    tLocal14.n10 = tLocal14.n10 & 0xFF000000 | 1;
                    ((Bits32_24_8*)&tLocal14.n10)->b = (char)nLocal7;
                    sub_000000014370AB30(pLocal12->n0C, pLocal12->n0E, 0x286D, 0x7FFF, (float*)(&tLocal14.n14), (float*)(&tLocal14.n18));
                    sub_00000001436F0FF0(pArg1, 17, &tLocal14.n10, 0, 0, 0);
                    nLocal2 = 1;
                }
                if (pLocal12->n06 != pLocal11->n06)
                {
                    tLocal14.n20 = tLocal14.n20 & 0xFF000000 | 2;
                    ((Bits32_24_8*)&tLocal14.n20)->b = (char)nLocal7;
                    sub_000000014370ACA0((short)pLocal12->n06, 30, 127, (Object_14370ACA0*)(&tLocal14.n24));
                    sub_00000001436F0FF0(pArg1, 17, &tLocal14.n20, 0, 0, 0);
                    if (pLocal11->n06 < 30 ^ pLocal12->n06 < 30)
                    {
                        int nLocal15 = pLocal12->n06 > 30 ? 19 : 20;
                        sub_00000001436F0FF0(pArg1, nLocal15, (void*)(long long)(char)nLocal7, (void*)1024, 0, 0);
                    }
                    nLocal2 = 1;
                }
                if (pLocal12->n07 != pLocal11->n07)
                {
                    tLocal14.n30 = tLocal14.n30 & 0xFF000000 | 3;
                    ((Bits32_24_8*)&tLocal14.n30)->b = (char)nLocal7;
                    sub_000000014370ACA0((short)pLocal12->n07, 30, 127, (Object_14370ACA0*)(&tLocal14.n34));
                    sub_00000001436F0FF0(pArg1, 17, &tLocal14.n30, 0, 0, 0);
                    if (pLocal11->n07 < 30 ^ pLocal12->n07 < 30)
                    {
                        int nLocal16 = pLocal12->n07 > 30 ? 19 : 20;
                        sub_00000001436F0FF0(pArg1, nLocal16, (void*)(long long)(char)nLocal7, (void*)2048, 0, 0);
                    }
                    nLocal2 = 1;
                }
                *(Object_143709E10_8*)(&((Object_143709E10_3*)g_000000014B085FD0)[(long long)(char)nLocal7].n14) = *(Object_143709E10_8*)pLocal12;
            }
        }
        else
        {
            nLocal2 = (unsigned char)(nLocal2 | sub_000000014370C470(pArg1, nLocal7, nLocal10));
        }
    }
    unsigned char nLocal17 = nLocal2;
    sub_0000000140530AA0(&tLocal3);
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal17;
}
