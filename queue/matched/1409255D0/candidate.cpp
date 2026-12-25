// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140384160;
struct Registry_1409A3300;
struct Object_1409255D0;
struct Object_1409255D0_1;
struct Object_1409255D0_2;
struct Object_1409255D0_3;
struct Object_1409255D0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0xD];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
    char _unk0x13[0x15];
};
struct Object_1409255D0_1
{
    void* _unk0x00[2];
};
struct Object_1409255D0_2
{
    long long _unk0x00[64];
};
struct Object_1409255D0_3
{
    long long _unk0x00[64];
};

extern unsigned short g_0000000145CC024C;   // 0x0000000145CC024C
extern unsigned short g_0000000145CC02AC;   // 0x0000000145CC02AC
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001403BE0F0(void*, void*);   // 0x00000001403BE0F0
void* sub_000000014040D1E0(void*, void*);   // 0x000000014040D1E0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void bcStrCopy(Registry_1409A3300*, void*, void*);   // 0x0000000143776A30
// iblis: differs the caller passes 8 bytes

// 0x00000001409255D0
void sub_00000001409255D0(void* pArg1, unsigned long long nArg2, unsigned long long nArg3, unsigned long long nArg4, unsigned long long nArg5, unsigned long long nArg6)
{
    Object_1409255D0 tLocal1;
    tLocal1.n00 = g_0000000145CC024C;
    __stosb((unsigned char*)(&tLocal1.n02), 0, 14);
    tLocal1.n10 = g_0000000145CC02AC;
    __stosb((unsigned char*)(&tLocal1.n12), 0, 14);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        void* pLocal3 = (char*)pArg1 + nArg4;
        void* pLocal4 = (char*)pArg1 + nArg5;
        Object_1409255D0_1 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal5, pLocal3));
        if (!pLocal7)
        {
            Object_1409255D0_2 tLocal8;
            sub_00000001403BE0F0(&tLocal8, &tLocal1);
            Object_1409255D0_3 tLocal9;
            bcStrCopy((Registry_1409A3300*)(&tLocal9), (void*)(nArg6 - 1), pLocal3);
            sub_000000014040D1E0(&tLocal8, &tLocal9);
            sub_000000014040D1E0(&tLocal8, &tLocal1.n10);
            bcStrCopy((Registry_1409A3300*)pLocal4, (void*)nArg6, &tLocal8);
            *(unsigned char*)((char*)((char*)pLocal4 + nArg6) + -1) = 0;
        }
        else
        {
            bcStrCopy((Registry_1409A3300*)pLocal4, (void*)nArg6, pLocal7);
            *(unsigned char*)((char*)((char*)pLocal4 + nArg6) + -1) = 0;
        }
        pArg1 = (char*)pArg1 + nArg3;
    }
}
