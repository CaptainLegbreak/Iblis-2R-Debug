// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140680A10;
struct Object_141041420;
struct Object_141440DF0;
struct Object_142E885A0;
struct Object_142E88610;
struct Object_142E8B5D0;
struct Object_14103FFB0;
struct Object_14103FFB0_1;
struct Object_14103FFB0_2;
struct Object_14103FFB0_3;
struct Object_14103FFB0_4;
struct Object_14103FFB0_5;
struct Object_14103FFB0_6;
struct Object_14103FFB0_7;
struct Object_14103FFB0_8;
struct Object_14103FFB0_9;
struct Object_14103FFB0_10;
struct Object_14103FFB0_11;
struct Object_14103FFB0_12;
struct Object_14103FFB0_13;
struct Object_14103FFB0_14;
struct Object_14103FFB0_15;
struct Object_14103FFB0
{
    long long _unk0x00[23];
};
struct Object_14103FFB0_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_14103FFB0_13
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_14103FFB0_1
{
    char _unk0x00[0xBC0];
    unsigned char aBC0[16];
    unsigned char aBD0[16];
    Object_14103FFB0_12 aBE0[16];
    Object_14103FFB0_13 aC20[1];
};
struct Object_14103FFB0_2
{
    void* _unk0x00[38];
};
struct Object_14103FFB0_3
{
    void* _unk0x00[2];
};
struct Object_14103FFB0_4
{
    long long _unk0x00[61];
};
struct Object_14103FFB0_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1D3];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_14103FFB0_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x8B];
};
struct Object_14103FFB0_7
{
    void* _unk0x00[2];
};
struct Object_14103FFB0_8
{
    long long _unk0x00[12];
};
struct Object_14103FFB0_9
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14103FFB0_10
{
    float f00;                          // 0x00
};
struct Object_14103FFB0_11
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
};
struct Object_14103FFB0_14
{
    void* p00;                          // 0x00
};
struct Object_14103FFB0_15
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
extern Object_141041420 g_000000014AA402C8[];   // 0x000000014AA402C8
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void sub_0000000141041F10(void*, int);   // 0x0000000141041F10
bool sub_0000000141049200(void*, void*);   // 0x0000000141049200
void sub_000000014104B7D0(void*, void*, int, int);   // 0x000000014104B7D0
void* sub_000000014105AB40(void*, int);   // 0x000000014105AB40
void* sub_000000014105ABD0(void*, int);   // 0x000000014105ABD0
void* sub_000000014105ACF0(void*, int);   // 0x000000014105ACF0
void* sub_000000014105E730(void*, int);   // 0x000000014105E730
void* sub_000000014105EBC0(void*, int);   // 0x000000014105EBC0
float sub_0000000141061040(void*);   // 0x0000000141061040
void* sub_0000000141068730(void*, void*);   // 0x0000000141068730
bool sub_000000014106B380(void*);   // 0x000000014106B380
void* sub_000000014106B440(void*);   // 0x000000014106B440
void sub_000000014106FB20(int*, int, unsigned char);   // 0x000000014106FB20
void sub_0000000141440DF0(Object_141440DF0*, void*);   // 0x0000000141440DF0
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
namespace UnitDefinition { 
void PlaceInstance(void*, void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x00000001417B0500
}
void* sub_0000000142E885A0(Object_142E885A0*, int);   // 0x0000000142E885A0
void sub_0000000142E88610(Object_142E88610*);   // 0x0000000142E88610
void sub_0000000142E8B5D0(Object_142E8B5D0*, float);   // 0x0000000142E8B5D0

// 0x000000014103FFB0
int sub_000000014103FFB0(int nArg1, unsigned char nArg2, Object_14103FFB0_1* pArg3)
{
    int nLocal1 = -1;
    if (nArg1 != -1)
    {
        void* pLocal2 = &((Object_14103FFB0*)pArg3)[nArg2];
        unsigned char nLocal3 = pArg3->aBC0[nArg2];
        unsigned char nLocal4 = pArg3->aBD0[nArg2];
        bool nLocal5 = nLocal3 && (nArg2 == 6 || nArg2 == 5 || nArg2 == 7);
        if (!sub_00000001403975D0(pLocal2) && !nLocal4)
        {
            Object_14103FFB0_2 tLocal7;
            void* pLocal6 = &tLocal7;
            Object_14103FFB0_3 tLocal8;
            sub_000000014104B7D0(&tLocal8, sub_0000000140B45650(pLocal6, pLocal2), 0, 4);
            if (sub_000000014106B380(&tLocal8))
            {
                int nLocal9 = 0;
                for (; nLocal9 < 65; ++nLocal9)
                {
                    Object_14103FFB0_5* pLocal10 = (Object_14103FFB0_5*)((Object_14103FFB0_4*)g_000000014AA402C8 + nLocal9);
                    if (sub_0000000141049200(&pLocal10->n10, 0))
                    {
                        void* pLocal11 = sub_00000001416F7360(EntitySystem::GetInstance());
                        Object_14103FFB0_8 tLocal15 = {};
                        Object_14103FFB0_6 tLocal12;
                        tLocal12.n00 = 0;
                        __stosb((unsigned char*)(&tLocal12.n04), 0, 132);
                        sub_0000000141061040(&tLocal12.n04);
                        void* pLocal13 = sub_000000014106B440(&tLocal8);
                        Object_14103FFB0_7 tLocal14;
                        UnitDefinition::PlaceInstance(pLocal13, &tLocal14, pLocal11, &tLocal15, &tLocal12, (void*)"", (void*)"", (void*)"", 1);
                        sub_0000000141068730(&pLocal10->n10, &tLocal14);
                        sub_0000000141041F10(pLocal2, nLocal9);
                        void* pLocal16 = sub_00000001406806C0(sub_000000014067B010(&tLocal14));
                        Object_14103FFB0_9* pLocal17 = (Object_14103FFB0_9*)sub_0000000140689B60(pLocal16);
                        void* pLocal18 = sub_000000014068AEE0(pLocal16);
                        for (; pLocal17 != pLocal18; pLocal17 = (Object_14103FFB0_9*)(&pLocal17->n04))
                        {
                            int nLocal19 = pLocal17->n00;
                            ((Object_14103FFB0_10*)sub_000000014105AB40(pLocal11, nLocal19))->f00 = 1.0f;
                            Object_14103FFB0_11* pLocal20 = (Object_14103FFB0_11*)sub_000000014105ABD0(pLocal11, nLocal19);
                            pLocal20->n18 = pArg3->aBE0[nArg2].n00;
                            pLocal20->n19 = pArg3->aC20[nArg2].n00;
                            Object_14103FFB0_14* pLocal21 = (Object_14103FFB0_14*)sub_0000000140672C60(pLocal11, nLocal19);
                            if (pLocal21)
                            {
                                void* pLocal22 = pLocal21->p00;
                                sub_000000014106FB20((int*)pLocal22, (int)0x80000000, 1);
                                sub_0000000142E88610((Object_142E88610*)pLocal21);
                                sub_0000000142E885A0((Object_142E885A0*)pLocal21, 4);
                            }
                            if (nLocal5)
                            {
                                void* pLocal23 = sub_000000014105ACF0(pLocal11, nLocal19);
                                sub_0000000142E8B5D0((Object_142E8B5D0*)pLocal23, nArg2 == 7 ? 0.75f : 0.5f);
                            }
                            Object_14103FFB0_15* pLocal24 = (Object_14103FFB0_15*)sub_000000014105E730(pLocal11, nLocal19);
                            if (pLocal24)
                            {
                                pLocal24->n14 = 1;
                            }
                        }
                        void* pLocal25 = sub_000000014105EBC0(pLocal11, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal14)));
                        if (pLocal25)
                        {
                            sub_0000000141440DF0((Object_141440DF0*)pLocal25, &tLocal14);
                        }
                        pLocal10->n1E4 = 1;
                        nLocal1 = nLocal9;
                        ((SharedRef_140679190*)(&tLocal14))->SharedRef_140679190::~SharedRef_140679190();
                        break;
                        ((SharedRef_140679190*)(&tLocal14))->SharedRef_140679190::~SharedRef_140679190();
                    }
                }
            }
            ((SharedRef_141066C60*)(&tLocal8))->SharedRef_141066C60::~SharedRef_141066C60();
        }
    }
    return nLocal1;
}
