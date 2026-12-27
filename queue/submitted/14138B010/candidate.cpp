// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_14046D230_2;
struct Object_140680A10;
struct Object_14113DD30_2;
struct Object_1430019C0;
struct Object_143001A60;
struct UNIT;
struct Object_14138B010;
struct Object_14138B010_1;
struct Object_14138B010_2;
struct Object_14138B010_3;
struct Object_14138B010_4;
struct Object_14138B010_5;
struct Object_14138B010_6;
struct Object_14138B010_6;
struct Object_14138B010_8;
struct Object_14138B010_9;
struct Object_14138B010_6;
struct Object_14138B010_11;
struct Object_14138B010_6;
struct Object_14138B010_13;
struct Object_14138B010_14;
struct Object_14138B010_13;
struct Object_14138B010_13;
struct Object_14138B010
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14138B010_1
{
    int n00;                            // 0x00
};
struct Object_14138B010_2
{
    void* p00;                          // 0x00
    Object_14138B010_4* p08;            // 0x08
};
struct Object_14138B010_3
{
    void* _unk0x00[2];
};
struct Object_14138B010_4
{
    void* p00;                          // 0x00
};
struct Object_14138B010_5
{
    unsigned char n00;                  // 0x00
};
struct Object_14138B010_6
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_14138B010_8
{
    long long _unk0x00[8];
};
struct Object_14138B010_9
{
    long long _unk0x00[8];
};
struct Object_14138B010_11
{
    void* _unk0x00[8];
};
struct Object_14138B010_13
{
    int _unk0x00[3];
};
struct Object_14138B010_14
{
    void* _unk0x00[2];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern char g_000000014AA56C08[];   // 0x000000014AA56C08
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014105E7A0(void*, int);   // 0x000000014105E7A0
void* sub_000000014105E810(void*, int);   // 0x000000014105E810
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014106B340(void*);   // 0x000000014106B340
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
void sub_0000000141155820(int, void*, Object_14138B010_13);   // 0x0000000141155820
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141384520(void*);   // 0x0000000141384520
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001430019C0(Object_1430019C0*, void*);   // 0x00000001430019C0
void* sub_0000000143001A60(void*, Object_143001A60*, int);   // 0x0000000143001A60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same

extern Object_14138B010_6 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014138B010
void sub_000000014138B010(Object_14138B010_2* pArg1, int nArg2, Object_14138B010* pArg3, void* pArg4, Object_14138B010_1* pArg5)
{
    void* pLocal1 = pArg3->p08;
    if (!UnitGetType((UNIT*)pLocal1) && pArg5->n00 == 315)
    {
        void* pLocal2 = pArg1->p00;
        Object_14138B010_3 tLocal4;
        int nLocal3 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(sub_000000014113DD30(pLocal2, &tLocal4, (Object_14113DD30_2*)pLocal1, 1, 0)));
        ((SharedRef_140679190*)(&tLocal4))->SharedRef_140679190::~SharedRef_140679190();
        void* pLocal5 = pArg1->p08->p00;
        Object_14138B010_5* pLocal6 = (Object_14138B010_5*)sub_000000014105E7A0(pLocal5, nLocal3);
        if (pLocal6 && sub_000000014106B340(&pLocal6->n00))
        {
            Object_14138B010_6 tLocal7;
            tLocal7 = g_000000014826EF50;
            void* pLocal8 = sub_0000000141384520(&pLocal6->n00);
            int nLocal9 = sub_00000001430019C0((Object_1430019C0*)pLocal8, (void*)"Head");
            if (nLocal9 != -1)
            {
                void* pLocal10 = sub_0000000141384520(&pLocal6->n00);
                Object_14138B010_8 tLocal11;
                tLocal7 = *(Object_14138B010_6*)sub_0000000143001A60(pLocal10, (Object_143001A60*)(&tLocal11), nLocal9);
            }
            else
            {
                void* pLocal12 = sub_0000000141384520(&pLocal6->n00);
                int nLocal13 = sub_00000001430019C0((Object_1430019C0*)pLocal12, (void*)"helmet");
                if (nLocal13 != -1)
                {
                    void* pLocal14 = sub_0000000141384520(&pLocal6->n00);
                    Object_14138B010_9 tLocal15;
                    tLocal7 = *(Object_14138B010_6*)sub_0000000143001A60(pLocal14, (Object_143001A60*)(&tLocal15), nLocal13);
                }
                else
                {
                    LogWrite("UnitTranslation", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1F3F, "Skeleton Component of player unit does not have a valid bone for Chronicle Backlight Overlay!");
                }
            }
            void* pLocal16 = pArg1->p08->p00;
            void* pLocal17 = sub_000000014105E810(pLocal16, nLocal3);
            if (pLocal17)
            {
                Object_14138B010_6 tLocal18;
                tLocal18 = *(Object_14138B010_6*)sub_00000001406E8540((D2Record141374A40Strc*)pLocal17);
                Object_14138B010_11 tLocal19;
                Object_14138B010_6 tLocal20;
                tLocal20 = *(Object_14138B010_6*)sub_0000000141027E40(&tLocal19, &tLocal18, &tLocal7);
                __m128 nLocal21 = tLocal20.n30;
                Object_14138B010_13 tLocal23;
                Object_14138B010_14 tLocal22;
                tLocal23 = *(Object_14138B010_13*)sub_000000014046D230((Object_14046D230_2*)(&tLocal22), &nLocal21);
                sub_0000000141155820(nArg2, g_000000014AA56C08, tLocal23);
            }
        }
    }
}
