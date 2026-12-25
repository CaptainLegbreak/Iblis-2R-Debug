// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct Game;
struct Object_140618580;
struct Object_140618580_1;
struct Object_1409FC8D0;
struct Object_140C9E8B0_1;
struct Object_140C9ED20;
struct Object_140D83190;
struct Object_140D83700;
struct Object_140D8FA10;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140D80B00;
struct Object_140D80B00_1;
struct Object_140D80B00_2;
struct Object_140D80B00_3;
struct Object_140D80B00_4;
struct Object_140D80B00_5;
struct Object_140D80B00
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140D80B00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned int n20;                   // 0x20
    unsigned short n24;                 // 0x24
    char _unk0x26[0x2];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    unsigned int n2C;                   // 0x2C
};
struct Object_140D80B00_2
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x69];
    int n170;                           // 0x170
};
struct Object_140D80B00_3
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0xC0];
    unsigned char nC8;                  // 0xC8
};
struct Object_140D80B00_4
{
    char _unk0x00[0x127];
    unsigned char n127;                 // 0x127
    char _unk0x128[0xC];
    int a134[1];
};
struct Object_140D80B00_5
{
    int n00;                            // 0x00
};

void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
void sub_00000001409F4B10(UNIT*, int);   // 0x00000001409F4B10
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
int sub_00000001409F8C20(void*);   // 0x00000001409F8C20
void sub_00000001409FC8D0(Object_1409FC8D0*, void*);   // 0x00000001409FC8D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140A828D0(unsigned char, unsigned int);   // 0x0000000140A828D0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void sub_0000000140C9D2A0(Game*, UNIT*, ROOM*, int, int);   // 0x0000000140C9D2A0
void* SUNIT_CreatePresetUnit(Object_140C9E8B0_1*, void*, int, int, int, int, int, int, unsigned short);   // 0x0000000140C9E8B0
// iblis: differs the caller passes 4 bytes
void SUNITINACTIVE_RestoreInactiveMonsters(D2GameStrc*, ROOM*);   // 0x0000000140D81790
void sub_0000000140D83190(Object_140D83190*, ROOM*, void**, void**);   // 0x0000000140D83190
void sub_0000000140D83700(void*, void*, Object_140D83700*);   // 0x0000000140D83700
void sub_0000000140D85D10(void*, void*);   // 0x0000000140D85D10
bool sub_0000000140D8FA10(Object_140D8FA10*);   // 0x0000000140D8FA10
// iblis: differs the caller takes one byte
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D80B00
void SUNITINACTIVE_RestoreInactiveUnits(Object_140D80B00_2* pArg1, void* pArg2)
{
    SUNITINACTIVE_RestoreInactiveMonsters((D2GameStrc*)pArg1, (ROOM*)pArg2);
    Object_140D80B00* pLocal1 = 0;
    Object_140D80B00_1* pLocal2 = 0;
    void* pLocal3 = 0;
    sub_0000000140D83190((Object_140D83190*)pArg1, (ROOM*)pArg2, (void**)(&pLocal1), &pLocal3);
    sub_0000000140D83700(pArg1, pArg2, (Object_140D83700*)pLocal3);
    while (pLocal1)
    {
        pLocal2 = (Object_140D80B00_1*)pLocal1;
        pLocal1 = (Object_140D80B00*)pLocal1->p30;
        int nLocal4 = pLocal2->n08;
        int nLocal5 = pLocal2->n10;
        void* hUnit = 0;
        if (pLocal2->n1C & 256)
        {
            hUnit = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, nLocal4, pLocal2->n20);
            if (hUnit)
            {
                sub_0000000140C9D2A0((Game*)pArg1, (UNIT*)hUnit, (ROOM*)pArg2, pLocal2->n00, pLocal2->n04);
                sub_00000001409F4B10((UNIT*)hUnit, 1);
                switch (nLocal4)
                {
                case 2:
                    UnitSetObjectInteractType((UNIT*)hUnit, pLocal2->n28);
                    break;
                case 0:
#line 360 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
                    D2_ASSERT_TEXT(pLocal2->n10 == 17, "ptInactiveUnitPrev->nMode == PMODE_DEAD");
                    UNITS_ChangeAnimMode(hUnit, pLocal2->n10);
                }
            }
            void* pLocal7 = sub_0000000141A00380();
            sub_0000000140D85D10(pLocal7, pLocal2);
            continue;
        }
        if (nLocal4 != 1)
        {
            hUnit = SUNIT_CreatePresetUnit((Object_140C9E8B0_1*)pArg1, pArg2, nLocal4, pLocal2->n0C, pLocal2->n00, pLocal2->n04, nLocal5, pLocal2->n18, 0);
        }
        switch (nLocal4)
        {
        case 2:
        {
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
            D2_ASSERT_TEXT(hUnit, "hUnit");
            Object_140D80B00_3* pLocal8 = (Object_140D80B00_3*)hUnit;
            Object_140D80B00_4* pLocal9 = (Object_140D80B00_4*)sub_0000000140A82780(pArg1->n106, pLocal8->n04);
            if (sub_00000001409F8C20(hUnit) && pLocal2->n14)
            {
                int nLocal10 = pLocal2->n24 | *(unsigned short*)((char*)pLocal2 + 32) << 16;
                if (nLocal10 > 0)
                {
                    if (nLocal10 <= pArg1->n170)
                    {
                        nLocal10 = pArg1->n170 + 1;
                    }
                    EVENT_SetEvent((Game*)pArg1, (Unit*)hUnit, 5, nLocal10, 0, 0, 0);
                }
                UnitSetObjectInteractType((UNIT*)hUnit, pLocal2->n28);
                sub_00000001409FC8D0((Object_1409FC8D0*)hUnit, sub_0000000140A828D0(pArg1->n106, pLocal2->n28));
                break;
            }
            if (pLocal9->n127 & 32)
            {
                unsigned char nLocal11 = (unsigned char)sub_0000000140D8FA10((Object_140D8FA10*)pLocal9);
                if (pLocal2->n28 < nLocal11)
                {
                    int nFrameDelta = pLocal9->a134[0];
#line 416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitInactive.cpp"
                    D2_ASSERT_TEXT(nFrameDelta, "nFrameDelta");
                        unsigned char nLocal16;
                    if (pLocal2->n14 < pArg1->n170 + nFrameDelta)
                    {
                        int nLocal13 = (pArg1->n170 - pLocal2->n14) / nFrameDelta;
                        int nLocal14 = 1;
                        volatile int nLocal15 = pLocal2->n28;
                        nLocal16 = (unsigned char)(nLocal15 + ((Object_140D80B00_5*)sub_0000000140618580((Object_140618580*)(&nLocal13), (Object_140618580_1*)(&nLocal14)))->n00);
                        if (nLocal16 > nLocal11)
                        {
                            nLocal16 = nLocal11;
                        }
                        if (nLocal16 > sub_0000000140D8FA10((Object_140D8FA10*)sub_0000000140A82780(pArg1->n106, pLocal8->n04)) / 2)
                        {
                            UNITS_ChangeAnimMode(pLocal8, 0);
                        }
                        else
                        {
                            if (nLocal16 > 0)
                            {
                                UNITS_ChangeAnimMode(pLocal8, 1);
                            }
                            else
                            {
                                UNITS_ChangeAnimMode(pLocal8, 2);
                            }
                        }
                    }
                    else
                    {
                        nLocal16 = pLocal2->n28;
                    }
                    UnitSetObjectInteractType((UNIT*)hUnit, nLocal16);
                    if (nLocal16 < nLocal11)
                    {
                        int nLocal17 = 0;
                        for (; nLocal17 < nLocal11 - nLocal16; ++nLocal17)
                        {
                            EVENT_SetEvent((Game*)pArg1, (Unit*)hUnit, 2, nFrameDelta * (nLocal17 + 1) + pArg1->n170, 0, 0, 0);
                        }
                    }
                }
                break;
            }
            UnitSetObjectInteractType((UNIT*)hUnit, pLocal2->n28);
            pLocal8->nC8 = *(unsigned char*)((char*)pLocal2 + 36);
            if (pLocal2->n2C)
            {
                UnitSetTickCount((UNIT*)hUnit, pLocal2->n2C);
            }
        }
        }
        void* pLocal18 = sub_0000000141A00380();
        sub_0000000140D85D10(pLocal18, pLocal2);
    }
}
