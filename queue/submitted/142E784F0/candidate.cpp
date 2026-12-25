// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct FJSONUtils;
struct LootFilterString;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14035E5E0;
struct Object_140479C60;
struct Object_1419C9270;
struct Object_142E784F0;
struct Object_142E784F0_1;
struct Object_142E784F0_2;
struct Object_142E784F0_3;
struct Object_142E784F0_4;
struct Object_142E784F0_5;
struct Object_142E784F0_6;
struct Object_142E784F0
{
    long long _unk0x00[12];
};
struct Object_142E784F0_1
{
    void* _unk0x00[38];
};
struct Object_142E784F0_2
{
    void* p00;                          // 0x00
};
struct Object_142E784F0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142E784F0_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142E784F0_5
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
    char _unk0x2A[0x6];
};
struct Object_142E784F0_6
{
    long long _unk0x00[6];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
unsigned long long sub_0000000140362210(char const*, unsigned long long);   // 0x0000000140362210
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
bool sub_0000000140479A30(Object_140479C60*);   // 0x0000000140479A30
bool sub_0000000140479C60(Object_140479C60*);   // 0x0000000140479C60
bool sub_00000001419C9270(FJSONUtils*, Object_1419C9270*);   // 0x00000001419C9270
void sub_0000000142E7FA00(void*);   // 0x0000000142E7FA00
void sub_0000000142E85F70(void*, void*);   // 0x0000000142E85F70

// 0x0000000142E784F0
void sub_0000000142E784F0(void* pArg1, void* pArg2)
{
    Object_142E784F0 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    Object_142E784F0_1 tLocal3;
    void* pLocal2 = &tLocal3;
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal1), (Object_1419C9270*)sub_00000001403558F0((Object_1403558F0*)pLocal2, (void*)"data/hd/global/excel/gputierclassifications.json")))
    {
        void* pLocal4;
        sub_000000014035CE50(&tLocal1, &pLocal4, pArg1);
        void* pLocal6;
        void* pLocal5 = &pLocal6;
        void* pLocal7;
        if (sub_0000000140357070(&pLocal4, ((Object_142E784F0_2*)sub_00000001403541B0((void**)pLocal5, (void**)View((Object_14035E5A0*)(&tLocal1), &pLocal7)))->p00))
        {
            void* pLocal8 = &((Object_142E784F0_3*)sub_00000001403574D0(&pLocal4))->n10;
            void* pLocal9;
            sub_000000014044D900(pLocal8, &pLocal9);
            void* pLocal10 = &pLocal9;
            Object_142E784F0_4* pLocal11 = (Object_142E784F0_4*)sub_0000000140450A00(pLocal10);
            void* pLocal12 = sub_0000000140450BA0(pLocal10);
            for (; pLocal11 != pLocal12; pLocal11 = (Object_142E784F0_4*)(&pLocal11->n10))
            {
                void* pLocal13 = pLocal11;
                Object_142E784F0_5 tLocal14;
                InlineString16(&tLocal14);
                __stosb((unsigned char*)(&tLocal14.n28), 0, 8);
                void* pLocal15;
                sub_000000014035CE50(pLocal13, &pLocal15, (void*)"gpuName");
                if (sub_000000014035E5E0((Object_14035E5E0*)(&((Object_142E784F0_3*)sub_00000001403574D0(&pLocal15))->n10)))
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal14), sub_000000014035E1B0((Object_14035E1B0*)(&((Object_142E784F0_3*)sub_00000001403574D0(&pLocal15))->n10)));
                }
                void* pLocal16;
                sub_000000014035CE50(pLocal13, &pLocal16, (void*)"platformTier");
                if (sub_000000014035E5E0((Object_14035E5E0*)(&((Object_142E784F0_3*)sub_00000001403574D0(&pLocal16))->n10)))
                {
                    unsigned char nLocal18;
                    void* pLocal17 = sub_0000000140335370(&nLocal18);
                    void* pLocal19 = sub_000000014035E1B0((Object_14035E1B0*)(&((Object_142E784F0_3*)sub_00000001403574D0(&pLocal16))->n10));
                    Object_142E784F0_6 tLocal20;
                    sub_00000001403353E0(&tLocal20, pLocal19, (unsigned long long)pLocal17);
                    unsigned char nLocal21 = 1;
                    switch (sub_0000000140362210((char const*)sub_000000014033DC20(&tLocal20), 0xCBF29CE484222325ULL))
                    {
                    case 2662651135571350209:
                    {
                        nLocal21 = 1;
                        break;
                    }
                    case -6022477694639231850:
                    {
                        nLocal21 = 2;
                        break;
                    }
                    case -7066447051677456355:
                    {
                        nLocal21 = 3;
                        break;
                    }
                    case 3538489702105961429:
                    {
                        nLocal21 = 4;
                    }
                    }
                    tLocal14.n28 = nLocal21;
                    FreeBuffer(*(Buffer*)(&tLocal20));
                }
                void* pLocal22;
                sub_000000014035CE50(pLocal13, &pLocal22, (void*)"allowDefault4k");
                if (sub_0000000140479C60((Object_140479C60*)(&((Object_142E784F0_3*)sub_00000001403574D0(&pLocal22))->n10)))
                {
                    tLocal14.n29 = (unsigned char)sub_0000000140479A30((Object_140479C60*)(&((Object_142E784F0_3*)sub_00000001403574D0(&pLocal22))->n10));
                }
                sub_0000000142E85F70(pArg2, &tLocal14);
                sub_0000000142E7FA00(&tLocal14);
            }
            sub_0000000140444B00(&pLocal9);
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
