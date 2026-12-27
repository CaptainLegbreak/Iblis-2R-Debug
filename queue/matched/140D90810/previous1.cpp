// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct Object_14090DF90;
struct Object_1409FC8D0;
struct Object_140D99D50_1;
struct UNIT;
struct Unit;
struct Object_140D90810;
struct Object_140D90810_1;
struct Object_140D90810_2;
struct Object_140D90810
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D90810_1
{
    char _unk0x00[0x85];
    unsigned char a85[11];
    int n90;                            // 0x90
    int n94;                            // 0x94
    char _unk0x98[0x64];
    unsigned char nFC;                  // 0xFC
};
struct Object_140D90810_2
{
    long long _unk0x00[4];
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
void* DUNGEON_GetRoomCoordinates(void*, void*);   // 0x000000014090B9F0
int sub_000000014090C740(void*);   // 0x000000014090C740
void* sub_000000014090DF90(Object_14090DF90*);   // 0x000000014090DF90
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
void sub_00000001409FC8D0(Object_1409FC8D0*, void*);   // 0x00000001409FC8D0
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
void* sub_0000000140A828D0(unsigned char, int);   // 0x0000000140A828D0
int sub_0000000140D93B10(Object_140D99D50_1*, unsigned char, unsigned int, void*);   // 0x0000000140D93B10
void* sub_0000000140D944D0(D2GameStrc*, int, int, int, Object_14090DF90*, int, int, bool(*)(void*,int,int,int));   // 0x0000000140D944D0
// iblis: differs the caller takes 8 bytes
void sub_0000000140D949A0(void*);   // 0x0000000140D949A0
bool sub_0000000140D99DE0(void*, int);   // 0x0000000140D99DE0
void OBJRGN_CanSpawnShrine(void*, int, int, int);   // 0x0000000140D99F60
void OBJRGN_SetShrineCoordinates(void*, int, int, int);   // 0x0000000140D9A000
bool sub_0000000140D9A0E0(void*, int);   // 0x0000000140D9A0E0
void sub_0000000140D9A150(void*, int);   // 0x0000000140D9A150

// 0x0000000140D90810
void* sub_0000000140D90810(Object_140D90810* ptGame, void* pArg2, unsigned char nArg3, int nArg4, unsigned short nArg5)
{
#line 2079 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptGame, "ptGame");
    Object_140D90810_1* pLocal2 = (Object_140D90810_1*)sub_0000000140A82780(ptGame->n106, nArg4);
    int nLocal3 = pLocal2->n90;
    int nLocal4 = pLocal2->n94;
    Object_140D90810_2 tLocal5;
    DUNGEON_GetRoomCoordinates(pArg2, &tLocal5);
    int nLocal6 = sub_000000014090C740(pArg2);
    void* pLocal7 = sub_000000014090DF90((Object_14090DF90*)pArg2);
    unsigned int nLocal8 = sub_0000000140491090(pLocal7, 100);
    int nLocal9 = 3;
    unsigned char nLocal10 = 0;
    if (sub_0000000140D9A0E0(ptGame, nLocal6))
    {
        nLocal10 = 1;
        nLocal9 = 30;
    }
    else
    {
        if (nLocal8 > (unsigned int)nArg5)
        {
            return 0;
        }
    }
    if (sub_0000000140D99DE0(ptGame, nLocal6))
    {
        return 0;
    }
    while (nLocal9 > 0)
    {
        void* pLocal1 = sub_0000000140D944D0((D2GameStrc*)ptGame, nArg4, nLocal3, nLocal4, (Object_14090DF90*)pArg2, pLocal2->nFC, nLocal6, (bool(*)(void*,int,int,int))OBJRGN_CanSpawnShrine);
        if (pLocal1)
        {
            sub_00000001409F4720((UNIT*)pLocal1, pLocal2->a85[UnitGetMode((UNIT const*)pLocal1)]);
            if (sub_00000001409F4EF0((Unit*)pLocal1) != 2)
            {
                if (nLocal10)
                {
                    sub_0000000140D949A0(pLocal1);
                    int nLocal11 = sub_0000000140D93B10((Object_140D99D50_1*)ptGame, 2, 1, pArg2);
                    nLocal11 = 2;
                    UnitSetObjectInteractType((UNIT*)pLocal1, *(unsigned char*)((char*)&nLocal11 + 0));
                    sub_00000001409FC8D0((Object_1409FC8D0*)pLocal1, sub_0000000140A828D0(ptGame->n106, nLocal11));
                    sub_0000000140D9A150(ptGame, nLocal6);
                }
            }
            else
            {
                sub_0000000140D9A150(ptGame, nLocal6);
            }
            int nLocal12 = UnitGetGameY((UNIT*)pLocal1);
            int nLocal13 = UnitGetGameX((UNIT*)pLocal1);
            OBJRGN_SetShrineCoordinates(ptGame, nLocal6, nLocal13, nLocal12);
            return pLocal1;
        }
        --nLocal9;
    }
    return 0;
}
