// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct Object_140C992A0_2;
struct Object_140D93E60;
struct Object_140D93E60_1;
struct Object_140D99D20;
struct ROOM;
struct Object_140D94A60;
struct Object_140D94A60_1;
struct Object_140D94A60_2;
struct Object_140D94A60
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140D94A60_1
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D94A60_2
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    int n94;                            // 0x94
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140C98E50(int, int, int, int, Object_140C992A0_2*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
int sub_0000000140D93E60(ROOM*, Object_140D93E60*, Object_140D93E60_1*, int, int);   // 0x0000000140D93E60
void* sub_0000000140D99D20(Object_140D99D20*, void*);   // 0x0000000140D99D20

// one object in the frame
struct Group_140D94A60_8
{
    int nLocal8;
    int nLocal9;
};

// 0x0000000140D94A60
int OBJECTS_SpawnBarrel(Object_140D94A60_1* pArg1, void* hRoom, Object_140D94A60* pArg3)
{
    unsigned int nLocal1 = pArg3->n00 + pArg3->n08 + 1;
    unsigned int nLocal2 = pArg3->n04 + pArg3->n0C + 1;
    int nLocal3 = 0;
    Object_140D94A60_2* pLocal4 = (Object_140D94A60_2*)sub_0000000140A82780(pArg1->n106, 7);
    void* pLocal5 = sub_0000000140D99D20((Object_140D99D20*)pArg1, hRoom);
    unsigned int nLocal6 = pArg3->n00;
    for (; nLocal6 < nLocal1; nLocal6 += 2)
    {
        unsigned int nLocal7 = pArg3->n04;
        for (; nLocal7 < nLocal2; nLocal7 += 2)
        {
            Group_140D94A60_8 tGroup8;
            tGroup8.nLocal8 = nLocal6;
            tGroup8.nLocal9 = nLocal7;
            int nLocal10;
            if (sub_0000000140491090((D2SeedStrc*)pLocal5, 4))
            {
                nLocal10 = 7;
            }
            else
            {
                nLocal10 = 11;
            }
            if (sub_0000000140D93E60((ROOM*)hRoom, (Object_140D93E60*)pArg3, (Object_140D93E60_1*)(&tGroup8.nLocal8), pLocal4->n90, pLocal4->n94) == 1)
            {
#line 2463 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                D2_ASSERT_TEXT(hRoom, "hRoom");
                sub_0000000140C98E50(2, nLocal10, tGroup8.nLocal8, tGroup8.nLocal9, (Object_140C992A0_2*)pArg1, hRoom, 1, 0, 0, 0);
                ++nLocal3;
                if (nLocal3 >= 32)
                {
                    return 1;
                }
            }
        }
    }
    return 1;
}
