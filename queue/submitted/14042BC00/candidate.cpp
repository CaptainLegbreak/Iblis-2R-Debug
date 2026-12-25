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
struct Object_1403DCAF0;
struct Object_14044D980;
struct Object_140450CB0_1;
struct Object_14042BC00;
struct Object_14042BC00_1;
struct Object_14042BC00_2;
struct Object_14042BC00_3;
struct Object_14042BC00_4;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[38];
};
struct Object_14042BC00
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x27];
    int nA8;                            // 0xA8
    char _unk0xAC[0x4];
};
struct Object_14042BC00_1
{
    long long _unk0x00[12];
};
struct Object_14042BC00_2
{
    void* p00;                          // 0x00
};
struct Object_14042BC00_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14042BC00_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* sub_000000014035E1B0(Object_14035E1B0*);   // 0x000000014035E1B0
bool sub_000000014035E5E0(Object_14035E5E0*);   // 0x000000014035E5E0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403DCAF0(Object_1403DCAF0*);   // 0x00000001403DCAF0
void sub_0000000140444B00(void*);   // 0x0000000140444B00
void sub_0000000140446270(void*);   // 0x0000000140446270
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
int sub_000000014044D980(Object_14044D980*);   // 0x000000014044D980
void* sub_0000000140450A00(void*);   // 0x0000000140450A00
void* sub_0000000140450BA0(void*);   // 0x0000000140450BA0
void sub_0000000140450CB0(Object_140450CB0_1*, void*);   // 0x0000000140450CB0
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value

// 0x000000014042BC00
void sub_000000014042BC00(int nArg1, void* pArg2)
{
    Object_14042BC00 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, (void const*)"graphicsPresetDataLow", (unsigned long long)Allocator_143E5C680(&nLocal2));
    switch (nArg1)
    {
    case 1:
        sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"graphicsPresetDataMedium");
        break;
    case 2:
        sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"graphicsPresetDataHigh");
        break;
    case 3:
        sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"graphicsPresetDataVeryHigh");
        break;
    case 4:
        sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"graphicsPresetDataBatterySaver");
        break;
    case 5:
        sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"graphicsPresetDataPerformance");
        break;
    case 6:
        sub_0000000140387B90((LootFilterString*)(&tLocal1), (void*)"graphicsPresetDataQuality");
    }
    Object_14042BC00_1 tLocal3;
    sub_0000000140354060((Object_140354060*)(&tLocal3), 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal3), Object_1403558F0((void*)"data/hd/global/excel/graphicspresetdata.json")))
    {
        void* pLocal4;
        sub_000000014035CE50(&tLocal3, &pLocal4, c_str(&tLocal1));
        void* pLocal6;
        void* pLocal5 = &pLocal6;
        void* pLocal7;
        if (sub_0000000140357070(&pLocal4, ((Object_14042BC00_2*)sub_00000001403541B0((void**)pLocal5, (void**)View((Object_14035E5A0*)(&tLocal3), &pLocal7)))->p00))
        {
            void* pLocal8 = &((Object_14042BC00_3*)sub_00000001403574D0(&pLocal4))->n10;
            void* pLocal9;
            sub_000000014044D900(pLocal8, &pLocal9);
            void* pLocal10 = &pLocal9;
            Object_14042BC00_4* pLocal11 = (Object_14042BC00_4*)sub_0000000140450A00(pLocal10);
            void* pLocal12 = sub_0000000140450BA0(pLocal10);
            for (; pLocal11 != pLocal12; pLocal11 = (Object_14042BC00_4*)(&pLocal11->n10))
            {
                void* pLocal13 = pLocal11;
                InlineString16(&tLocal1.n30);
                InlineString16(&tLocal1.n58);
                InlineString16(&tLocal1.n80);
                __stosb((unsigned char*)(&tLocal1.nA8), 0, 8);
                void* pLocal14;
                sub_000000014035CE50(pLocal13, &pLocal14, (void*)"settingName");
                if (sub_000000014035E5E0((Object_14035E5E0*)(&((Object_14042BC00_3*)sub_00000001403574D0(&pLocal14))->n10)))
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1.n30), sub_000000014035E1B0((Object_14035E1B0*)(&((Object_14042BC00_3*)sub_00000001403574D0(&pLocal14))->n10)));
                }
                void* pLocal15;
                sub_000000014035CE50(pLocal13, &pLocal15, (void*)"widgetState");
                if (sub_000000014035E5E0((Object_14035E5E0*)(&((Object_14042BC00_3*)sub_00000001403574D0(&pLocal15))->n10)))
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1.n58), sub_000000014035E1B0((Object_14035E1B0*)(&((Object_14042BC00_3*)sub_00000001403574D0(&pLocal15))->n10)));
                }
                void* pLocal16;
                sub_000000014035CE50(pLocal13, &pLocal16, (void*)"registryKey");
                if (sub_000000014035E5E0((Object_14035E5E0*)(&((Object_14042BC00_3*)sub_00000001403574D0(&pLocal16))->n10)))
                {
                    sub_0000000140387B90((LootFilterString*)(&tLocal1.n80), sub_000000014035E1B0((Object_14035E1B0*)(&((Object_14042BC00_3*)sub_00000001403574D0(&pLocal16))->n10)));
                }
                void* pLocal17;
                sub_000000014035CE50(pLocal13, &pLocal17, (void*)"settingValue");
                if (sub_00000001403DCAF0((Object_1403DCAF0*)(&((Object_14042BC00_3*)sub_00000001403574D0(&pLocal17))->n10)))
                {
                    tLocal1.nA8 = sub_000000014044D980((Object_14044D980*)(&((Object_14042BC00_3*)sub_00000001403574D0(&pLocal17))->n10));
                }
                sub_0000000140450CB0((Object_140450CB0_1*)pArg2, &tLocal1.n30);
                sub_0000000140446270(&tLocal1.n30);
            }
            sub_0000000140444B00(&pLocal9);
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
