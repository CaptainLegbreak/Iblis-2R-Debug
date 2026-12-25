// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403DC950;
struct Object_142D37D60;
struct Object_142D48010_1;
struct Object_142D0AF60;
struct Object_142D0AF60_1;
struct Object_142D0AF60_2;
struct Object_142D0AF60_3;
struct Object_142D0AF60_4;
struct Object_142D0AF60_5;
struct Object_142D0AF60_6;
struct Object_142D0AF60
{
    void* p00;                          // 0x00
};
struct Object_142D0AF60_1
{
    void* _unk0x00[5];
};
struct Object_142D0AF60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x97];
    unsigned char n98;                  // 0x98
    char _unk0x99[0xB7];
    unsigned char n150;                 // 0x150
    char _unk0x151[0xB7];
    unsigned char n208;                 // 0x208
    char _unk0x209[0xB7];
    unsigned char n2C0;                 // 0x2C0
    char _unk0x2C1[0x19F];
    unsigned char n460;                 // 0x460
};
struct Object_142D0AF60_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142D0AF60_4
{
    long long _unk0x00[26];
};
struct Object_142D0AF60_5
{
    void* p00;                          // 0x00
};
struct Object_142D0AF60_6
{
    void* _unk0x00[6];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001403DC950(Object_1403DC950*);   // 0x00000001403DC950
int sub_00000001403DFD20(void*);   // 0x00000001403DFD20
void* sub_00000001403E40C0(void*);   // 0x00000001403E40C0
void* sub_00000001403E4670(void*);   // 0x00000001403E4670
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
void* sub_0000000141030860(void*, void*);   // 0x0000000141030860
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
namespace EntityContainerDefinition { 
void Populate(void*, void*, void*);   // 0x0000000141702A00
}
void* sub_0000000142D14EA0(void*, void*);   // 0x0000000142D14EA0
void* sub_0000000142D14F80(void*, void*);   // 0x0000000142D14F80
void* sub_0000000142D2F0D0(void*);   // 0x0000000142D2F0D0
void* sub_0000000142D2F100(void*);   // 0x0000000142D2F100
void* sub_0000000142D37D60(Object_142D37D60*);   // 0x0000000142D37D60
void sub_0000000142D3A860(void*);   // 0x0000000142D3A860
void* sub_0000000142D45C70(void*);   // 0x0000000142D45C70
void sub_0000000142D48010(Object_142D48010_1*, void*);   // 0x0000000142D48010
void* sub_0000000142D4A300(void*);   // 0x0000000142D4A300
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D0AF60
bool sub_0000000142D0AF60(void* pArg1, Object_142D0AF60_2* pArg2)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    void* pLocal3 = sub_00000001410370F0(pArg1, pLocal1);
    void* pLocal5;
    void* pLocal4 = ((Object_142D0AF60*)sub_0000000142D2F100(&pLocal5))->p00;
    void* pLocal6 = pLocal4;
    Object_142D0AF60_1 tLocal8;
    void* pLocal7 = &tLocal8;
    void* pLocal9 = sub_0000000142D14F80(pLocal7, pArg2);
    EntityContainerDefinition::Populate(pLocal9, pLocal6, pLocal3);
    if (sub_00000001403975D0(&pArg2->n98))
    {
        LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 137, "The terrain layer %s is missing Albedo texture.", sub_000000014033DC20(&pArg2->n00));
        return false;
    }
    if (sub_00000001403975D0(&pArg2->n208))
    {
        LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 143, "The terrain layer %s is missing Normal texture.", sub_000000014033DC20(&pArg2->n00));
        return false;
    }
    if (sub_00000001403975D0(&pArg2->n150))
    {
        LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 149, "The terrain layer %s is missing Albedo texture.", sub_000000014033DC20(&pArg2->n00));
        return false;
    }
    if (sub_00000001403975D0(&pArg2->n2C0))
    {
        LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 155, "The terrain layer %s is missing Noise texture.", sub_000000014033DC20(&pArg2->n00));
        return false;
    }
    if (sub_0000000140479BF0(pArg1, (void*)"Clutter"))
    {
        void* pLocal10 = sub_0000000141030860(pArg1, (void*)"Clutter");
#line 162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp"
        D2_ASSERT_TEXT(sub_00000001403DC950((Object_1403DC950*)pLocal10), "clutterListJson.IsArray()");
        void* pLocal11;
        sub_00000001403DBB70(pLocal10, &pLocal11);
        void* pLocal12 = &pLocal11;
        Object_142D0AF60_3* pLocal13 = (Object_142D0AF60_3*)sub_00000001403E40C0(pLocal12);
        void* pLocal14 = sub_00000001403E4670(pLocal12);
        for (; pLocal13 != pLocal14; pLocal13 = (Object_142D0AF60_3*)(&pLocal13->n10))
        {
            void* pLocal15 = pLocal13;
            if (sub_0000000142D4A300(&pArg2->n460) == sub_0000000142D45C70(&pArg2->n460))
            {
                void* pLocal16 = sub_0000000142D45C70(&pArg2->n460);
                void* pLocal17 = sub_000000014033DC20(&pArg2->n00);
                void* pLocal19;
                int nLocal18 = sub_00000001403DFD20(sub_00000001403DBB70(pLocal10, &pLocal19));
                LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 171, "Found %d clutter types in a single layer %s but the maximum is %d for the entire biome. Additional layers ignored.", nLocal18, pLocal17, pLocal16);
                sub_00000001403D4C20(&pLocal19);
                break;
            }
            Object_142D0AF60_4 tLocal20;
            sub_0000000142D37D60((Object_142D37D60*)(&tLocal20));
            void* pLocal22;
            void* pLocal21 = &pLocal22;
            void* pLocal23 = sub_00000001410370F0(pLocal15, pLocal21);
            void* pLocal25;
            void* pLocal24 = ((Object_142D0AF60_5*)sub_0000000142D2F0D0(&pLocal25))->p00;
            void* pLocal26 = pLocal24;
            Object_142D0AF60_6 tLocal28;
            void* pLocal27 = &tLocal28;
            void* pLocal29 = sub_0000000142D14EA0(pLocal27, &tLocal20);
            EntityContainerDefinition::Populate(pLocal29, pLocal26, pLocal23);
            if (sub_00000001403975D0(&tLocal20))
            {
                LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 182, "Failed to deserialize clutter in layer %s. Clutter is missing a ModelFilename. Ignored.", sub_000000014033DC20(&pArg2->n00));
                sub_0000000142D3A860(&tLocal20);
                continue;
            }
            void* pLocal30 = &pArg2->n460;
            sub_0000000142D48010((Object_142D48010_1*)pLocal30, &tLocal20);
            sub_0000000142D3A860(&tLocal20);
        }
        sub_00000001403D4C20(&pLocal11);
    }
    return true;
}
