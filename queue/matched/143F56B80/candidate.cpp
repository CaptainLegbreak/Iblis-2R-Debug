// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// BC_VERIFY with a message, used as a condition.
struct VerifySiteMessage
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED_MESSAGE(expr, text, message) \
    ((expr) || ([](...) -> bool { \
        static VerifySiteMessage site = { __FILE__, __LINE__, #message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssertMessage((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct D2UIWidgetStrc;
struct Object_1415B01F0;
struct Object_1415B0AE0;
struct Object_1415B16D0;
struct Object_1415B6E90;
struct Object_1415B8980;
struct Object_143F56B80;
struct sub_0000000140385240_Arg;
struct sub_0000000140385240_Arg
{
    sub_0000000140385240_Arg(unsigned char);   // 0x0000000140385240
    sub_0000000140385240_Arg(const sub_0000000140385240_Arg&);
    char _unk0x00[0x8];
};
struct Object_143F56B80
{
    int n00;                                // 0x00
    int _unk0x04;
};
struct Object_1415B01F0
{
    void sub_0000000143F56B80();
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x27];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x2B];
    int n1E4;                               // 0x1E4
    Object_1415B8980* m_backgroundWidget;   // 0x1E8
    unsigned char n1F0;                     // 0x1F0
};
struct Object_1415B0AE0
{
    void sub_00000001415B0AE0(void**);   // 0x00000001415B0AE0
};

extern unsigned char g_00000001489C887F;   // 0x00000001489C887F
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140366710(void*, void*);   // 0x0000000140366710
int sub_0000000140369570();   // 0x0000000140369570
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_0000000140728570(void*, void*);   // 0x0000000140728570
int sub_0000000140847840(void*);   // 0x0000000140847840
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
bool sub_00000001415B1930(void*, void*);   // 0x00000001415B1930
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void sub_00000001415B8980(Object_1415B8980*, void*);   // 0x00000001415B8980
void sub_00000001415DAE80(void*, void*);   // 0x00000001415DAE80
void sub_00000001415DAFF0(D2UIWidgetStrc*, int, int, sub_0000000140385240_Arg, sub_0000000140385240_Arg);   // 0x00000001415DAFF0
// iblis: differs the caller makes a copy of the object: it is passed by value
void sub_0000000143F541F0(void*, int);   // 0x0000000143F541F0
void* sub_0000000143F577F0(void*, void*, void*);   // 0x0000000143F577F0
void* sub_0000000143F578B0(void*, void*);   // 0x0000000143F578B0

// 0x0000000143F56B80
void Object_1415B01F0::sub_0000000143F56B80()
{
    Object_1415B6E90* pLocal1 = (Object_1415B6E90*)(&this->n1F0);
    sub_00000001415B6E90(pLocal1, (char*)sub_000000014033DC20(&this->n168), 0);
    this->m_backgroundWidget = (Object_1415B8980*)sub_0000000140366710(this, (void*)"MiniBackground");
    void* buttonTemplate = sub_0000000143F578B0(this, (void*)"MiniButtonTemplate");
#line 23 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\MiniMenuPanel.cpp"
    if (BC_VERIFIED_MESSAGE(m_backgroundWidget && buttonTemplate, "m_backgroundWidget && buttonTemplate", "SDMiniMenuPanel must have a MiniBackground and MiniButtonTemplate child"))
    {
        bool bLocal2 = sub_0000000140369570() != 0;
        Object_1415B8980* pLocal3 = this->m_backgroundWidget;
        void* pLocal4 = bLocal2 ? &this->n1B8 : &this->n190;
        sub_00000001415B8980(pLocal3, pLocal4);
        Object_1415B8980* pLocal5 = this->m_backgroundWidget;
        void* pLocal6 = sub_00000001415B16D0((Object_1415B16D0*)pLocal5, (void*)"MiniClickCatcher");
        if (pLocal6)
        {
            Object_1415B8980* pLocal7 = this->m_backgroundWidget;
            void* pLocal8;
            sub_00000001415B0B50(pLocal6, sub_000000014069E4D0(pLocal7, &pLocal8));
        }
        Object_143F56B80 tLocal9;
        sub_0000000140728570(buttonTemplate, &tLocal9);
        for (int nLocal10 = 0; nLocal10 < 8; ++nLocal10)
        {
            int nLocal11 = nLocal10;
            if (!bLocal2 && nLocal11 == 3)
                continue;
            Object_1415B8980* pLocal12 = this->m_backgroundWidget;
            D2UIWidgetStrc* pLocal13 = (D2UIWidgetStrc*)sub_0000000143F577F0(pLocal12, buttonTemplate, (void*)"MiniButton");
            sub_00000001415DAE80(pLocal13, &this->n1F0);
            sub_00000001415DAFF0(pLocal13, nLocal10 << 1, nLocal10 * 2 + 1, sub_0000000140385240_Arg(g_00000001489C887F), sub_0000000140385240_Arg(g_00000001489C887F));
            sub_0000000143F541F0(pLocal13, nLocal11);
            ((Object_1415B0AE0*)pLocal13)->sub_00000001415B0AE0((void**)(&tLocal9));
            tLocal9.n00 += sub_0000000140847840(pLocal13) + this->n1E4;
        }
        sub_00000001415B1930(this, (void*)"MiniButtonTemplate");
    }
    sub_00000001415B01F0(this);
}
