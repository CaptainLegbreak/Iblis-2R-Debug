// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14033A3B0;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430C1B30;
struct sub_0000000142E707A0_Record;
struct Object_142F74590;
struct Object_142F74590_1;
struct Object_142F74590_2;
struct Object_142F74590_3;
struct Object_142F74590_4;
struct Object_142F74590_5;
struct Object_142F74590_6;
struct Object_142F74590_7;
struct Object_142F74590_8;
struct Object_142F74590_9;
struct Object_142F74590_10;
struct Object_142F74590
{
    void* _unk0x00[2];
};
struct Object_142F74590_1
{
    void* p00;                          // 0x00
};
struct Object_142F74590_2
{
    char _unk0x00[0x6B0];
    int n6B0;                           // 0x6B0
    int n6B4;                           // 0x6B4
    char _unk0x6B8[0x1C8];
    unsigned char n880;                 // 0x880
    char _unk0x881[0x4F];
    void* p8D0;                         // 0x8D0
    char _unk0x8D8[0x3A0];
    unsigned char nC78;                 // 0xC78
    char _unk0xC79[0x17];
    unsigned char nC90;                 // 0xC90
};
struct Object_142F74590_3
{
    long long _unk0x00[14];
};
struct Object_142F74590_4
{
    void* _unk0x00[5];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34;
    unsigned char n38;                  // 0x38
    unsigned char _unk0x39;
    unsigned short _unk0x3A;
    int _unk0x3C;
    void* _unk0x40[1];
    int n48;                            // 0x48
    int _unk0x4C;
    void* _unk0x50[1];
    int _unk0x58;
    int n5C;                            // 0x5C
    void* _unk0x60[2];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
};
struct Object_142F74590_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142F74590_6
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_142F74590_7
{
    long long _unk0x00[2];
};
struct Object_142F74590_8
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F74590_9
{
    int _unk0x00[3];
};
struct Object_142F74590_10
{
    void* p00;                          // 0x00
};

extern char g_0000000147B8BB58[];   // 0x0000000147B8BB58
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
int sub_0000000140367BA0(void*, void*, ...);   // 0x0000000140367BA0
int sub_0000000141023070(int, int);   // 0x0000000141023070
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void* sub_0000000142C86A90(void*, void*);   // 0x0000000142C86A90
void* sub_0000000142C98010(void*);   // 0x0000000142C98010
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF4F60(void*, void*, void*, void*);   // 0x0000000142EF4F60
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142FA0B10(void*);   // 0x0000000142FA0B10
bool sub_0000000142FA1A30(void*);   // 0x0000000142FA1A30
void* sub_0000000142FA1BA0(void*);   // 0x0000000142FA1BA0
void sub_0000000142FA2550(void*, void*);   // 0x0000000142FA2550
void sub_00000001430C0550(void*, void*, void*, int, unsigned char, unsigned char, void*, void*, unsigned char, void*, Object_142F74590_7, unsigned char, unsigned char);   // 0x00000001430C0550
// iblis: differs a struct is passed by value
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
void sub_000000014313A8C0(Object_1430C1B30*);   // 0x000000014313A8C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself

namespace SpotLightShadows { void CopyDebugSurfaces(Object_142F74590_2* pArg1, Object_142F74590_1* pArg2); }
// 0x0000000142F74590
void SpotLightShadows::CopyDebugSurfaces(Object_142F74590_2* pArg1, Object_142F74590_1* pArg2)
{
    Object_142F74590 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147B8BB58, 1);
    void* pLocal2 = pArg2->p00;
    sub_0000000142EF4E30(pLocal2, -1, "SpotLights Debug Copy of Cache");
    void* pLocal3 = sub_0000000142EF8B50();
    void* pLocal4 = pArg2->p00;
    sub_0000000142EF9590(pLocal3, pLocal4, (void*)"SpotLights Debug Copy of Cache", 0, 0);
    if (pArg1->nC90)
    {
        Object_142F74590_4 tLocal10;
        if (sub_0000000142FA1A30(&pArg1->nC78))
        {
            Object_142F74590_6* pLocal5 = (Object_142F74590_6*)sub_0000000142B782F0();
            int nLocal6 = 0;
            for (; nLocal6 < 4; ++nLocal6)
            {
                Object_142F74590_3 tLocal7;
                sub_0000000140367BA0(&tLocal7, (void*)"Spot Light Shadow Cache: %d", nLocal6);
                void* pLocal8 = operator new(936);
                void* pLocal9 = pLocal8 ? sub_0000000142C98010(pLocal8) : 0;
                __stosb((unsigned char*)(&tLocal10.n38), 0, 16);
                void* pLocal11 = &tLocal10;
                void* pLocal12 = sub_0000000142C86A90(pLocal11, 0);
                int nLocal13 = sub_0000000141023070(1, 8);
                Object_142F74590_5 tLocal14;
                tLocal14.n00 = pArg1->n6B0;
                tLocal14.n04 = pArg1->n6B4;
                void* pLocal15 = (void*)(*(long long*)((char*)&tLocal14 + 0));
                void* pLocal16 = pLocal15;
                void* pLocal17 = pLocal5->p10;
                sub_00000001430C0550(pLocal9, pLocal17, pLocal16, nLocal13, 1, 131, &pArg1->n880, &tLocal7, 2, pLocal12, *(Object_142F74590_7*)(&tLocal10.n38), 1, 0);
                sub_000000014313A8C0((Object_1430C1B30*)pLocal9);
                void* pLocal18 = &pArg1->nC78;
                sub_0000000142FA2550(pLocal18, &pLocal9);
            }
        }
        int nLocal19 = 0;
        __stosb((unsigned char*)(&tLocal10.n48), 0, 52);
        void* pLocal20 = &pArg1->nC78;
        Object_142F74590_8* pLocal21 = (Object_142F74590_8*)sub_0000000142FA0B10(pLocal20);
        void* pLocal22 = sub_0000000142FA1BA0(pLocal20);
        for (; pLocal21 != pLocal22; pLocal21 = (Object_142F74590_8*)(&pLocal21->n08))
        {
            Object_142F74590_10* pLocal23 = (Object_142F74590_10*)pLocal21->p00;
            sub_00000001430C1AF0(pLocal23, pArg2, 11);
            tLocal10.n48 = nLocal19;
            tLocal10.n5C = 0;
            tLocal10.n28 = pArg1->n6B0;
            tLocal10.n2C = pArg1->n6B4;
            tLocal10.n30 = 1;
            *(Object_142F74590_9*)(&tLocal10.n70) = *(Object_142F74590_9*)(&tLocal10.n28);
            void* pLocal24 = pArg2->p00;
            sub_0000000142EF4F60(pLocal24, pArg1->p8D0, pLocal23->p00, &tLocal10.n48);
            sub_00000001430C1AF0(pLocal23, pArg2, 1);
            ++nLocal19;
        }
    }
    void* pLocal25 = sub_0000000142EF8B50();
    void* pLocal26 = pArg2->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal25, (Object_142EF9930*)pLocal26);
    sub_0000000142EF4D80(pArg2->p00);
    sub_000000014033AAB0(&tLocal1);
}
