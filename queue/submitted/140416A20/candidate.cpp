// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct Object_14040D610;
struct Object_14041E630_1;
struct Object_1416D5F80_4;
struct Object_140416A20;
struct Object_140416A20_1;
struct Object_140416A20_2;
struct Object_140416A20_3;
struct Object_140416A20_4;
struct Object_140416A20_5;
struct Object_140416A20_6;
struct Object_140416A20_7;
struct Object_140416A20_8;
struct Object_140416A20
{
    char n00;                           // 0x00
};
struct Object_140416A20_1
{
    long long _unk0x00[2];
};
struct Object_140416A20_2
{
    void* _unk0x00[2];
};
struct Object_140416A20_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[19];
};
struct Object_140416A20_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};
struct Object_140416A20_5
{
    void* p00;                          // 0x00
    long long a08[5];
};
struct Object_140416A20_6
{
    long long _unk0x00[5];
};
struct Object_140416A20_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140416A20_8
{
    void* _unk0x00[2];
};

extern int g_0000000149951AF8;   // 0x0000000149951AF8
extern int g_0000000149951AFC;   // 0x0000000149951AFC
extern int g_0000000149D3D4F4;   // 0x0000000149D3D4F4
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_000000014040D610(Object_14040D610*, int, int, int, int);   // 0x000000014040D610
bool sub_0000000140481490();   // 0x0000000140481490
float GetScale_14019F160();   // 0x000000014158F060
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_00000001416D0C10();   // 0x00000001416D0C10
int sub_00000001416D0C20(int);   // 0x00000001416D0C20
int sub_00000001416D2380(void*, void*, float);   // 0x00000001416D2380
void sub_00000001416D2880(void*, int, int, int, int, int);   // 0x00000001416D2880
void sub_00000001416D2B40(void*, Object_14041E630_1*, void*, float);   // 0x00000001416D2B40
void* sub_00000001416D5F80(Object_1416D5F80_4*, int, int);   // 0x00000001416D5F80

// 0x0000000140416A20
void sub_0000000140416A20(Object_140416A20* pArg1, Object_140416A20_7 tArg2, float fArg3, int nArg4)
{
    if (pArg1->n00)
    {
        int nLocal1 = sub_00000001416D0C20(g_0000000149951AF8);
        if (GetRenderingToHD())
        {
            Object_140416A20_4* pLocal2 = (Object_140416A20_4*)sub_00000001416D0C10();
            Object_140416A20_2 tLocal3;
            Object_140416A20_3 tLocal4;
            *(Object_140416A20_1*)(&tLocal4.n10) = *(Object_140416A20_1*)sub_00000001416D5F80((Object_1416D5F80_4*)(&tLocal3), nArg4, 5);
            *(Object_140416A20_1*)(&pLocal2->n08) = *(Object_140416A20_1*)(&tLocal4.n10);
            tLocal4.n20 = 0;
            unsigned char nLocal6;
            Object_140416A20_5 tLocal5;
            tLocal4.n24 = (int)(long long)sub_0000000140363840(String_143E5C680(&tLocal5.a08, pArg1, (unsigned long long)Allocator_143E5C680(&nLocal6)));
            __stosb((unsigned char*)(&tLocal4.n28), 0, 32);
            *(Object_140416A20_6*)(&pLocal2->n50) = *(Object_140416A20_6*)(&tLocal4.n20);
            FreeBuffer(*(Buffer*)(&tLocal5.a08));
            tLocal4.n00 = 0;
            tLocal4.n04 = 0;
            tLocal4.n08 = 0;
            tLocal4.n0C = g_0000000149D3D4F4;
            *(Object_140416A20_1*)(&pLocal2->n68) = *(Object_140416A20_1*)(&tLocal4);
            if (sub_0000000140481490())
            {
                pLocal2->n04 = 32;
            }
            int nLocal7 = tArg2.n00 - sub_00000001416D2380(pArg1, pLocal2, GetScale_14019F160()) / 2;
            int nLocal8 = tArg2.n04 - (int)((float)g_0000000149951AFC * fArg3);
            Object_140416A20_8 tLocal9;
            sub_000000014040D610((Object_14040D610*)(&tLocal9), nLocal7, nLocal8, 0, 0);
            sub_00000001416D2B40(pArg1, (Object_14041E630_1*)(&tLocal9), pLocal2, GetScale_14019F160());
        }
        else
        {
            int nLocal10 = tArg2.n04 - (int)((float)g_0000000149951AFC * fArg3);
            int nLocal11 = tArg2.n00 - sub_00000001416D2380(pArg1, 0, GetScale_14019F160()) / 2;
            sub_00000001416D2880(pArg1, nLocal11, nLocal10, nArg4, 0, 5);
        }
        sub_00000001416D0C20(nLocal1);
    }
}
