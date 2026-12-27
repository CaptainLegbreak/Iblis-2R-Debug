// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2SeedStrc;
struct ROOM;
struct Object_140D95480_1;
struct D2GameStrc;
struct Room;
struct D2LevelsTxt;
struct Object_140D8EE70_2;
struct D2ObjectsTxt;
struct Object_140D8EE70_4;
struct Object_140D8EE70_5;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2LevelsTxt
{
    char _unk0x00[0xED];
    unsigned char aED[8];
    unsigned char aF5[1];
};
struct Object_140D8EE70_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
};
struct D2ObjectsTxt
{
    char _unk0x00[0x127];
    unsigned char nOperateFlags;        // 0x127
};
struct Object_140D8EE70_4
{
    char _unk0x00[0x20];
    unsigned char a20[8];
    unsigned char a28[1];
};
struct Object_140D8EE70_5
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x2C];
    unsigned char n15D;                 // 0x15D
};

extern unsigned char g_00000001499D7370;   // 0x00000001499D7370
extern char g_00000001499D7660[];   // 0x00000001499D7660
extern unsigned char g_0000000149EAA300;   // 0x0000000149EAA300
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int RoomGetLevelID(void*);   // 0x000000014090C630
int sub_000000014090C740(void*);   // 0x000000014090C740
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* sub_0000000140A82820(unsigned char, unsigned int);   // 0x0000000140A82820
// iblis: differs the caller takes 8 bytes
int sub_0000000140D95480(D2GameStrc*, Room*, Object_140D95480_1*);   // 0x0000000140D95480
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140D95620(void*, void*);   // 0x0000000140D95620
void* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D8EE70
void sub_0000000140D8EE70(D2GameStrc* pArg1, void* pArg2)
{
    int nLocal1 = RoomGetLevelID(pArg2);
    unsigned char nLocal2 = pArg1->gameVersion;
    D2LevelsTxt* ptLevelData = (D2LevelsTxt*)DATATBLS_GetLevelsTxtRecord(nLocal2, nLocal1);
#line 2811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
    D2_ASSERT_TEXT(ptLevelData, "ptLevelData != nullptr");
    if (g_0000000149EAA300)
    {
        sub_0000000140D95620(pArg1, pArg2);
    }
    if (!sub_0000000140D95480((D2GameStrc*)pArg1, (Room*)pArg2, (Object_140D95480_1*)ptLevelData))
    {
        return;
    }
    void* pLocal4 = sub_000000014090DF90((ROOM*)pArg2);
    int nLocal5 = 0;
    for (; nLocal5 < 8; ++nLocal5)
    {
        unsigned int nLocal6 = ptLevelData->aED[nLocal5];
        int nLocal7 = sub_0000000140491090((D2SeedStrc*)pLocal4, 100);
        int nLocal8 = sub_000000014090C740(pArg2);
        Object_140D8EE70_2* pLocal9 = (Object_140D8EE70_2*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nLocal8);
        if (pLocal9->n08 > 0)
        {
            int nLocal10 = (pLocal9->n04 << 7) / pLocal9->n08;
            if (nLocal10 > 96 && !pLocal9->n10)
            {
                D2ObjectsTxt* pLocal11 = (D2ObjectsTxt*)sub_0000000140A82780(pArg1->gameVersion, nLocal6);
                if (pLocal11->nOperateFlags)
                {
                    nLocal7 = 100;
                }
            }
        }
        if (nLocal6 && nLocal7 <= ptLevelData->aF5[nLocal5])
        {
            Object_140D8EE70_4* pLocal12 = (Object_140D8EE70_4*)sub_0000000140A82820(pArg1->gameVersion, nLocal6);
            if (pLocal12)
            {
                int nLocal13 = sub_0000000140491090((D2SeedStrc*)pLocal4, 100);
                int nLocal14 = 0;
                int nLocal15 = 0;
                for (; nLocal15 < 8; ++nLocal15)
                {
                    unsigned int nLocal16 = ((int*)pLocal12)[nLocal15];
                    if (!nLocal16)
                    {
                        break;
                    }
                    nLocal14 += pLocal12->a28[nLocal15];
                    Object_140D8EE70_5* pLocal17 = (Object_140D8EE70_5*)sub_0000000140A82780(pArg1->gameVersion, nLocal16);
                    if (nLocal13 < nLocal14 && pLocal17->n130 <= g_00000001499D7370)
                    {
                        unsigned int nLocal18 = nLocal16;
#line 2896 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                        D2_ASSERT_TEXT((unsigned long long)(unsigned int)pLocal17->n15D < 10, "ptObjectType->bPopulateFunction < sizeof(sgPopulateTable) / sizeof(PTOBJECTADDTOGAME)");
                        if (((long long*)g_00000001499D7660)[(unsigned int)pLocal17->n15D])
                        {
#line 2899 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                            D2_ASSERT_TEXT(pLocal12->a20[nLocal15] < 128, "ptObjectGroup->bDensity[ObjIdx] < 128");
                            ((void (*)(void*, void*, unsigned char, int, unsigned short))((void*)((long long*)g_00000001499D7660)[(unsigned int)pLocal17->n15D]))(pArg1, pArg2, pLocal12->a20[nLocal15], nLocal18, 100);
                        }
                        break;
                    }
                }
            }
            else
            {
                break;
            }
        }
    }
}
