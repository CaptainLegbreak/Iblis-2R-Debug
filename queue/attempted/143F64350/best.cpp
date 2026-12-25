// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001403AE8E0(D2AssertSite*, const char*, ...);   // 0x00000001403AE8E0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE8E0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1415B16D0;
struct sub_00000001415F2B80_Object;
struct Object_143F64350;
struct Object_143F64350_1;
struct Object_143F64350_2;
struct Object_143F64350_3;
struct Object_143F64350
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0xAEF];
    int nC58;                           // 0xC58
    char _unk0xC5C[0x2C];
    void* pC88;                         // 0xC88
    void* pC90;                         // 0xC90
    void* pC98;                         // 0xC98
    char _unk0xCA0[0x18];
    void* pCB8;                         // 0xCB8
};
struct Object_143F64350_1
{
    void* _unk0x00[3];
};
struct Object_143F64350_2
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
};
struct Object_143F64350_3
{
    char _unk0x00[0x188];
    void* p188;                         // 0x188
};
struct Interface_143F64350
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(int);
    virtual void vf10(int);
};

void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_0000000140727640(void*, void*, void*);   // 0x0000000140727640
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
void* sub_0000000143F4A150(void*, void*);   // 0x0000000143F4A150
void sub_0000000143F686E0(void*, void*, void*);   // 0x0000000143F686E0
void* sub_0000000143F69BA0(void*);   // 0x0000000143F69BA0
void* sub_0000000143F69D00(void*);   // 0x0000000143F69D00

// 0x0000000143F64350
void sub_0000000143F64350(Object_143F64350* pArg1)
{
    pArg1->pCB8 = 0;
    pArg1->pC88 = sub_0000000143F4A150(pArg1, (void*)"ButtonTemplate");
    pArg1->pC90 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"SelectionTray");
    void* pLocal2;
    if (pArg1->pC90)
    {
        void* pLocal1 = pArg1->pC90;
        pLocal2 = sub_00000001415B16D0((Object_1415B16D0*)pLocal1, (void*)"SelectionHighlight");
    }
    else
    {
        pLocal2 = 0;
    }
    pArg1->pC98 = pLocal2;
#line 63 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\SkillSelectPanel.cpp"
    D2_ASSERT_TEXT_MESSAGE(pArg1->pC88 && pArg1->pC90, "m_buttonTemplate && m_selectionTray", "SkillSelectPanel must have a SelectButtonTemplate and a SelectionTray child.");
    void* pLocal3 = sub_00000001406994F0(pArg1, (void*)"TitleTemplate");
    if (pLocal3)
    {
        Object_143F64350_1 tLocal4;
        sub_0000000143F686E0(&tLocal4, &pArg1->n168, (void*)(long long)pArg1->nC58);
        void* pLocal5 = &tLocal4;
        Object_143F64350_2* pLocal6 = (Object_143F64350_2*)sub_0000000143F69BA0(pLocal5);
        void* pLocal7 = sub_0000000143F69D00(pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_143F64350_2*)(&pLocal6->n190))
        {
            Object_143F64350_3* pLocal8 = (Object_143F64350_3*)pLocal6;
            void* pLocal9 = pArg1->pC90;
            pLocal8->p188 = sub_0000000140727640(pLocal9, pLocal3, 0);
        }
        sub_00000001415B1930(pArg1, (void*)"TitleTemplate");
    }
    ((Interface_143F64350*)pArg1->pC88)->vf9(0);
    ((Interface_143F64350*)pArg1->pC88)->vf10(0);
    sub_00000001415B01F0((sub_00000001415F2B80_Object*)pArg1);
}
