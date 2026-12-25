// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140558300(D2AssertSite*, const char*, ...);   // 0x0000000140558300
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
        return sub_0000000140558300((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_14102EA70;
struct Object_14102EA70_1;
struct Object_14102EA70_2;
struct Object_141033520;
struct Object_141033DB0;
struct Object_1419C9270;
struct Registry_1409A3300;
struct Object_14102EA70_2
{
    void* _unk0x00[38];
};
struct Object_14102EA70_1
{
    char _unk0x00[0x9B];
};
struct Object_14102EA70
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x8F];
    unsigned char nC0;                      // 0xC0
};
struct Object_140354060
{
    char _unk0x00[0x60];
};

void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void sub_00000001403E41F0(void*);   // 0x00000001403E41F0
void sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
void* sub_0000000140A82700(unsigned char, int);   // 0x0000000140A82700
void sub_00000001410317B0(void*);   // 0x00000001410317B0
void* sub_0000000141032E10(void*, void*);   // 0x0000000141032E10
void* sub_0000000141033520(Object_141033520*);   // 0x0000000141033520
void* sub_0000000141033DB0(void**, Object_141033DB0*, Object_141033DB0*, void*, void*);   // 0x0000000141033DB0
void* sub_00000001410342D0(void*, void*);   // 0x00000001410342D0
void* sub_0000000141039DC0(void*);   // 0x0000000141039DC0
void sub_000000014103A0D0(void*);   // 0x000000014103A0D0
void* sub_000000014103A760(void*);   // 0x000000014103A760
void* sub_000000014103C920(void*);   // 0x000000014103C920
bool sub_00000001419C9270(FJSONUtils*, Object_1419C9270*);   // 0x00000001419C9270

// 0x000000014102EA70
void sub_000000014102EA70(Object_14102EA70* pArg1)
{
    sub_000000014103A0D0(&pArg1->n30);
    void* pLocal1;
    while (pLocal1 = sub_0000000140A82700(3, (int)sub_000000014103C920(&pArg1->n30)))
    {
        sub_000000014060AA00((Registry_1409A3300*)sub_0000000141033520((Object_141033520*)(&pArg1->n30)), pLocal1);
    }
    sub_00000001410317B0(&pArg1->n30);
    sub_00000001403E41F0(&pArg1->nC0);
    Object_14102EA70_1 tLocal2 = {};
    void* pLocal3 = sub_0000000140410590(&tLocal2);
    void* pLocal4 = sub_000000014040D3E0(&tLocal2);
    sub_000000014040CFB0(pLocal4, pLocal3, (void*)"data/hd/objects");
    void* pLocal5 = sub_0000000140410590(&tLocal2);
    void* pLocal6 = sub_000000014040D3E0(&tLocal2);
    sub_000000014040CFB0(pLocal6, pLocal5, (void*)"objects.json");
    Object_140354060 tLocal7;
    sub_0000000140354060(&tLocal7, nullptr, (void*)0x400, nullptr);
    Object_14102EA70_2 tLocal8;
    Object_14102EA70_2* pLocal9 = &tLocal8;
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal7), (Object_1419C9270*)sub_00000001403558F0(pLocal9, sub_0000000140410590(&tLocal2))))
    {
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
        if (!BC_VERIFIED_MESSAGE(sub_000000014035E5A0((Object_14035E5A0*)(&tLocal7)), "document.IsObject()", "The objects dictionary must be a json object!"))
        {
            sub_0000000140355D20((Object_140355D20*)(&tLocal7));
            return;
        }
        void* pLocal10;
        void* pLocal11 = *(void**)sub_00000001410342D0(&pLocal10, &tLocal7);
        void* pLocal12 = pLocal11;
        void* pLocal13 = pLocal12;
        void* pLocal14;
        void* pLocal15 = *(void**)sub_0000000141032E10(&pLocal14, &pArg1->nC0);
        void* pLocal16 = pLocal15;
        void* pLocal17 = pLocal16;
        Object_141033DB0* pLocal18 = (Object_141033DB0*)sub_000000014103A760(&pArg1->n30);
        Object_141033DB0* pLocal19 = (Object_141033DB0*)sub_0000000141039DC0(&pArg1->n30);
        void* pLocal20;
        sub_0000000141033DB0(&pLocal20, pLocal19, pLocal18, pLocal17, pLocal13);
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal7));
}
