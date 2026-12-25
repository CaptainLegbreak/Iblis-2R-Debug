// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_141459CC0;
struct Object_141459E00;
struct Object_14145A000;
struct Object_14145A000_1;
struct Object_14145C0B0;
struct Object_14145C0B0_1;
struct Object_14145C260;
struct Object_14145C260_1;
struct Object_14145C330;
struct Object_14145C330_1;
struct Object_141459850;
struct Object_141459850_1;
struct Object_141459850_2;
struct Object_141459850_3;
struct Object_141459850
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xEEB7];
    int nEEC0;                          // 0xEEC0
    int nEEC4;                          // 0xEEC4
    unsigned int nEEC8;                 // 0xEEC8
    char _unk0xEECC[0x4];
    unsigned char nEED0;                // 0xEED0
    char _unk0xEED1[0x133];
    unsigned char nF004;                // 0xF004
};
struct alignas(8) Object_141459850_1
{
    long long _unk0x00[38];
};
#pragma pack(push, 1)
struct alignas(8) Object_141459850_2
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
    void* _unk0x18[1];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    unsigned char n30;                  // 0x30
    unsigned short n31;                 // 0x31
    unsigned char n33;                  // 0x33
    int _unk0x34;
    void* _unk0x38[16];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
    void* _unk0xC0[18];
    int n150;                           // 0x150
    int n154;                           // 0x154
    int n158;                           // 0x158
    int n15C;                           // 0x15C
    unsigned char n160;                 // 0x160
    unsigned short n161;                // 0x161
    unsigned char n163;                 // 0x163
    int _unk0x164;
    void* _unk0x168[16];
};
#pragma pack(pop)
struct alignas(8) Object_141459850_3
{
    void* _unk0x00[19];
};

struct Object_1412F19A0
{
    ~Object_1412F19A0();   // 0x000000014145C230
    void* _unk0x00[1];
};
extern unsigned short g_0000000145ECDDD4;   // 0x0000000145ECDDD4
extern unsigned short g_0000000145ECDDE4;   // 0x0000000145ECDDE4
void* sub_0000000140339760(void*);   // 0x0000000140339760
void* sub_000000014039C8A0(int);   // 0x000000014039C8A0
void* sub_000000014039C8E0(int);   // 0x000000014039C8E0
void* sub_0000000140562D60(unsigned char, int);   // 0x0000000140562D60
bool sub_0000000140B15CD0(void*, void*, int);   // 0x0000000140B15CD0
unsigned short sub_0000000140B15DB0(void*, void*, int);   // 0x0000000140B15DB0
int sub_0000000140B15E90(void*, void*, int);   // 0x0000000140B15E90
void sub_0000000141459CC0(void*, Object_141459CC0*);   // 0x0000000141459CC0
void sub_0000000141459E00(void*, Object_141459E00*);   // 0x0000000141459E00
bool sub_000000014145A000(Object_14145A000_1*, Object_14145A000*);   // 0x000000014145A000
int sub_000000014145A2A0(int);   // 0x000000014145A2A0
void sub_000000014145BE20(void*, void*, void*);   // 0x000000014145BE20
void* sub_000000014145C0B0(Object_14145C0B0*, Object_14145C0B0_1*);   // 0x000000014145C0B0
void* sub_000000014145C260(Object_14145C260*, Object_14145C260_1*);   // 0x000000014145C260
bool sub_000000014145C330(Object_14145C330*, Object_14145C330_1*);   // 0x000000014145C330
void sub_000000014145C470(void*, void*, unsigned char);   // 0x000000014145C470
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014145D100(void*);   // 0x000000014145D100
void sub_000000014145D200(void*, void*);   // 0x000000014145D200

// 0x0000000141459850
void sub_0000000141459850(Object_141459850* pArg1)
{
    sub_000000014145D100(&pArg1->n08);
    Object_141459850_1 tLocal1;
    sub_000000014145C0B0((Object_14145C0B0*)(&tLocal1), (Object_14145C0B0_1*)(&pArg1->nEED0));
    Object_141459850_2 tLocal2;
    tLocal2.n150 = -1;
    tLocal2.n154 = 6;
    tLocal2.n158 = 0;
    tLocal2.n15C = 0;
    tLocal2.n160 = 0;
    tLocal2.n161 = g_0000000145ECDDD4;
    __stosb((unsigned char*)(&tLocal2.n163), 0, 126);
    Object_141459850_3 tLocal3;
    sub_0000000140339760(&tLocal3);
    sub_000000014145C260((Object_14145C260*)(&pArg1->nEED0), (Object_14145C260_1*)(&tLocal2.n150));
    ((Object_1412F19A0*)(&tLocal2.n150))->Object_1412F19A0::~Object_1412F19A0();
    if (!pArg1->nEEC0)
    {
        unsigned char nLocal4 = pArg1->nEEC8 == 6 ? pArg1->nF004 : *(unsigned char*)((char*)pArg1 + 61128);
        int nLocal5 = pArg1->nEEC4 == 3 ? 6 : sub_000000014145A2A0(pArg1->nEEC4);
        void* pLocal6 = sub_0000000140562D60(nLocal4, nLocal5);
        if (pLocal6)
        {
            int nLocal7 = sub_0000000140B15E90(pLocal6, (void*)"UnitList#Count", -1);
            short nLocal8 = 0;
            for (; nLocal8 < nLocal7; ++nLocal8)
            {
                int nLocal9 = sub_0000000140B15E90(pLocal6, (void*)"UnitList#ID", nLocal8);
                int nLocal10 = (short)sub_0000000140B15DB0(pLocal6, (void*)"UnitList#Class", nLocal8);
                int nLocal11 = (short)sub_0000000140B15DB0(pLocal6, (void*)"UnitList#Level", nLocal8);
                int nLocal12 = (char)sub_0000000140B15CD0(pLocal6, (void*)"UnitList#Type", nLocal8);
                if (nLocal9 == -1)
                {
                    continue;
                }
                tLocal2.n20 = -1;
                tLocal2.n24 = 6;
                tLocal2.n28 = 0;
                tLocal2.n2C = 0;
                tLocal2.n30 = 0;
                tLocal2.n31 = g_0000000145ECDDE4;
                __stosb((unsigned char*)(&tLocal2.n33), 0, 126);
                sub_0000000140339760(&tLocal2.nB8);
                tLocal2.n20 = nLocal9;
                tLocal2.n24 = nLocal12;
                tLocal2.n28 = nLocal11;
                tLocal2.n2C = nLocal10;
                tLocal2.n30 = 0;
                sub_0000000141459CC0(pArg1, (Object_141459CC0*)(&tLocal2.n20));
                sub_0000000141459E00(pArg1, (Object_141459E00*)(&tLocal2.n20));
                if (sub_000000014145A000((Object_14145A000_1*)pArg1, (Object_14145A000*)(&tLocal2.n20)))
                {
                    tLocal2.p10 = &pArg1->n08;
                    sub_000000014145D200(tLocal2.p10, &tLocal2.n20);
                    if (sub_000000014145C330((Object_14145C330*)(&tLocal2.n20), (Object_14145C330_1*)(&tLocal1)))
                    {
                        sub_000000014145C260((Object_14145C260*)(&pArg1->nEED0), (Object_14145C260_1*)(&tLocal2.n20));
                    }
                }
                ((Object_1412F19A0*)(&tLocal2.n20))->Object_1412F19A0::~Object_1412F19A0();
            }
        }
    }
    else
    {
        if (pArg1->nEEC0 == 1)
        {
            sub_000000014145BE20(&tLocal2, pArg1, &tLocal1);
            sub_000000014145C470(&tLocal2, sub_000000014039C8A0(0), 0);
            sub_000000014145C470(&tLocal2, sub_000000014039C8A0(1), 0);
            sub_000000014145C470(&tLocal2, sub_000000014039C8A0(2), 0);
            sub_000000014145C470(&tLocal2, sub_000000014039C8E0(0), 1);
            sub_000000014145C470(&tLocal2, sub_000000014039C8E0(1), 1);
            sub_000000014145C470(&tLocal2, sub_000000014039C8E0(2), 1);
        }
    }
    ((Object_1412F19A0*)(&tLocal1))->Object_1412F19A0::~Object_1412F19A0();
}
