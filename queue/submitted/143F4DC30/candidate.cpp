// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000143F50050(D2AssertSite*, const char*, ...);   // 0x0000000143F50050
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
        return sub_0000000143F50050((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct Buffer;
struct Object_1415B01F0;
struct Object_1415B12B0_1;
struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1415B6E90;
struct Object_143F4DC30;
struct Object_143F50BD0;
struct Object_143FBDB10;
struct Widget;
struct Object_143F4DC30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_1415B01F0
{
    void sub_0000000143F4DC30();
    char _unk0x00[0x564];
    float f564;                             // 0x564
    float f568;                             // 0x568
    unsigned char n56C;                     // 0x56C
    char _unk0x56D[0x3];
    unsigned char n570;                     // 0x570
    char _unk0x571[0x27];
    unsigned char n598;                     // 0x598
    char _unk0x599[0x27];
    unsigned char n5C0;                     // 0x5C0
    char _unk0x5C1[0xF];
    unsigned char n5D0;                     // 0x5D0
    char _unk0x5D1[0x47];
    void* m_textDisplayWidget;              // 0x618
    char _unk0x620[0x10];
    void* p630;                             // 0x630
    Widget* p638;                           // 0x638
    int n640;                               // 0x640
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001403965F0(void*);   // 0x00000001403965F0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
int sub_000000014069E540(void*);   // 0x000000014069E540
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50
void* sub_00000001415B12B0(Object_1415B12B0_1*);   // 0x00000001415B12B0
void* sub_00000001415B6880(Object_1415B6880_1*, Object_1415B6880_3*, int);   // 0x00000001415B6880
void sub_00000001415B6E90(Object_1415B6E90*, char*, unsigned char);   // 0x00000001415B6E90
void* sub_0000000143EF26E0(void*, void*);   // 0x0000000143EF26E0
void* sub_0000000143F50BD0(Object_143F50BD0*);   // 0x0000000143F50BD0
void* sub_0000000143F50C60(float);   // 0x0000000143F50C60
void sub_0000000143FBDB10(Object_143FBDB10*, int, int, void*, void*, unsigned char);   // 0x0000000143FBDB10

// 0x0000000143F4DC30
void Object_1415B01F0::sub_0000000143F4DC30()
{
    sub_00000001415B01F0(this);
    if (!sub_00000001403975D0(&this->n598))
    {
        Object_1415B6E90* pLocal1 = (Object_1415B6E90*)(&this->n5C0);
        sub_00000001415B6E90(pLocal1, (char*)sub_000000014033DC20(&this->n598), 0);
        Object_1415B6880_1* pLocal2 = (Object_1415B6880_1*)(&this->n5C0);
        void* pLocal3;
        sub_00000001415B0B50(this, sub_00000001415B6880(pLocal2, (Object_1415B6880_3*)(&pLocal3), 0));
    }
    void* pLocal4 = sub_0000000143F50C60(this->f568);
    void* pLocal5 = sub_0000000143F50C60(this->f564);
    Object_143FBDB10* pLocal6 = (Object_143FBDB10*)(&this->n5D0);
    unsigned char nLocal7 = this->n56C;
    void* pLocal8 = pLocal4;
    void* pLocal9 = pLocal8;
    void* pLocal10 = pLocal9;
    void* pLocal11 = pLocal5;
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    int nLocal14 = ((Object_143F4DC30*)sub_0000000143F50BD0((Object_143F50BD0*)this))->n04;
    int nLocal15 = *(int*)sub_0000000143F50BD0((Object_143F50BD0*)this);
    sub_0000000143FBDB10(pLocal6, nLocal15, nLocal14, pLocal13, pLocal10, nLocal7);
    if (!sub_00000001403975D0(&this->n570))
    {
        Buffer tLocal16;
        D2Value1414FAA90Strc(&tLocal16, &this->n570);
        this->m_textDisplayWidget = sub_000000014069D660(this, sub_000000014033DC20(&tLocal16));
        if (!this->m_textDisplayWidget)
        {
            void* pLocal17 = sub_00000001415B12B0((Object_1415B12B0_1*)this);
            void* pLocal18 = sub_000000014033DC20(&tLocal16);
            this->m_textDisplayWidget = sub_000000014069D660(pLocal17, pLocal18);
        }
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\AttributeBallWidget.cpp"
        if (!BC_VERIFIED_MESSAGE(m_textDisplayWidget, "m_textDisplayWidget", "The AttributeBall must have a descendant or sibling that matches the textDisplayName value (default is 'ValueDisplay')."))
            sub_00000001403965F0(&this->n570);
        FreeBuffer(tLocal16);
    }
    this->p630 = sub_0000000143EF26E0(this, (void*)"BallImage");
    this->p638 = FindTile_140496060((Widget*)this, (char const*)"EdgeImage");
    if (this->p638)
        this->n640 = sub_000000014069E540(this->p638);
}
