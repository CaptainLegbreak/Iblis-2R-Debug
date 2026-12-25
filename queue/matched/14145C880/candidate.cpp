// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_14046D230_2;
struct Object_140680A10;
struct Object_1410CA130;
struct Object_141133560;
struct Object_14113DD30_2;
struct Object_14145CC80;
struct Object_14145C880;
struct Object_14145C880_1;
struct Object_14145C880_2;
struct Object_14145C880_3;
struct Object_14145C880_4;
struct Object_14145C880_5;
struct Object_14145C880_6;
struct Object_14145C880_7;
struct Object_14145C880_4;
struct Object_14145C880
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_14145C880_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct alignas(8) Object_14145C880_2
{
    void* _unk0x00[3];
};
struct Object_14145C880_3
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_14145C880_4
{
    int _unk0x00[3];
};
struct alignas(8) Object_14145C880_5
{
    void* _unk0x00[2];
};
struct alignas(8) Object_14145C880_6
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xB];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0xB];
};
struct alignas(8) Object_14145C880_7
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014039C7B0(int, int);   // 0x000000014039C7B0
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
void sub_00000001410CA130(Object_1410CA130*, void*, void*, int);   // 0x00000001410CA130
bool sub_0000000141133560(Object_141133560*, int);   // 0x0000000141133560
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_000000014128CB90(void*, int);   // 0x000000014128CB90
bool sub_000000014145CC80(Object_14145CC80*);   // 0x000000014145CC80
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x000000014145C880
void sub_000000014145C880(Object_14145C880_1* pArg1, Object_14145C880* pArg2)
{
    if (sub_000000014145CC80((Object_14145CC80*)pArg2))
    {
        void* pLocal1 = pArg2->n10 ? sub_000000014039C7B0(pArg2->n00, pArg2->n04) : sub_000000014039C750(pArg2->n00, pArg2->n04);
        if (pLocal1)
        {
            void* pLocal2 = pArg1->p00;
            Object_14145C880_2 tLocal3;
            sub_000000014113DD30(pLocal2, &tLocal3, (Object_14113DD30_2*)pLocal1, 1, 0);
            if (sub_000000014067AF70(&tLocal3))
            {
                int nLocal4 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal3));
                void* pLocal5 = pArg1->p08;
                if (sub_0000000141133560((Object_141133560*)pLocal5, nLocal4))
                {
                    void* pLocal6 = pArg1->p08;
                    void* pLocal7 = sub_000000014105E810(pLocal6, nLocal4);
                    void* pLocal8 = pArg1->p08;
                    Object_14145C880_3* pLocal9 = (Object_14145C880_3*)sub_000000014128CB90(pLocal8, nLocal4);
                    if (pLocal7 && pLocal9)
                    {
                        __m128 nLocal10 = pLocal9->n20;
                        Object_14145C880_5 tLocal11;
                        Object_14145C880_6 tLocal12;
                        *(Object_14145C880_4*)(&tLocal12.n10) = *(Object_14145C880_4*)sub_000000014046D230((Object_14046D230_2*)(&tLocal11), &nLocal10);
                        *(Object_14145C880_4*)(&tLocal12.n30) = *(Object_14145C880_4*)(&tLocal12.n10);
                        __m128 nLocal13 = pLocal9->n30;
                        Object_14145C880_7 tLocal14;
                        *(Object_14145C880_4*)(&tLocal12.n20) = *(Object_14145C880_4*)sub_000000014046D230((Object_14046D230_2*)(&tLocal14), &nLocal13);
                        *(Object_14145C880_4*)(&tLocal12.n3C) = *(Object_14145C880_4*)(&tLocal12.n20);
                        tLocal12.f00 = 1.0f;
                        tLocal12.f04 = 1.0f;
                        tLocal12.f08 = 1.0f;
                        Object_14145C880_4 tLocal15;
                        tLocal15 = *(Object_14145C880_4*)(&tLocal12);
                        void* pLocal16 = sub_0000000142B78350();
                        void* pLocal17 = sub_00000001406E8540((D2Record141374A40Strc*)pLocal7);
                        sub_00000001410CA130((Object_1410CA130*)pLocal16, pLocal17, &tLocal12.n30, 0);
                    }
                }
            }
            ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
        }
    }
}
