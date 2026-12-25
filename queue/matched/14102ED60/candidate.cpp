// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_0000000140558430(D2AssertSite*, const char*, ...);   // 0x0000000140558430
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
        return sub_0000000140558430((D2AssertSite*)&site, message); }() && (__debugbreak(), 0)))

struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_14102ED60;
struct Object_14102ED60_1;
struct Object_14102ED60_2;
struct Object_141033360;
struct Object_141033CA0;
struct Object_141033CA0_1;
struct Object_1419C9270;
struct Registry_1409A3300;
struct Object_14102ED60_2
{
    void* _unk0x00[38];
};
struct Object_14102ED60_1
{
    char _unk0x00[0x9B];
};
struct Object_14102ED60
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_140354060
{
    char _unk0x00[0x60];
};

void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403558F0(void*, void*);   // 0x00000001403558F0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void sub_000000014040CFB0(void*, void*, void*);   // 0x000000014040CFB0
void* sub_000000014040D3E0(void*);   // 0x000000014040D3E0
void* sub_0000000140410590(void*);   // 0x0000000140410590
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
void* sub_0000000140B01E60(unsigned char, int);   // 0x0000000140B01E60
void sub_0000000141031660(void*);   // 0x0000000141031660
void* sub_0000000141033360(Object_141033360*);   // 0x0000000141033360
void* sub_0000000141033CA0(Object_141033CA0_1*, Object_141033CA0_1*, Object_141033CA0*, void*);   // 0x0000000141033CA0
void* sub_00000001410342A0(void*, void*);   // 0x00000001410342A0
void* sub_0000000141039D80(void*);   // 0x0000000141039D80
void sub_000000014103A010(void*);   // 0x000000014103A010
void* sub_000000014103A720(void*);   // 0x000000014103A720
void* sub_000000014103C8E0(void*);   // 0x000000014103C8E0
bool sub_00000001419C9270(FJSONUtils*, Object_1419C9270*);   // 0x00000001419C9270

// 0x000000014102ED60
void sub_000000014102ED60(Object_14102ED60* pArg1)
{
    sub_000000014103A010(&pArg1->n48);
    void* pLocal1;
    while (pLocal1 = sub_0000000140B01E60(3, (int)sub_000000014103C8E0(&pArg1->n48)))
    {
        sub_00000001406C7030((Registry_1409A3300*)sub_0000000141033360((Object_141033360*)(&pArg1->n48)), pLocal1);
    }
    sub_0000000141031660(&pArg1->n48);
    Object_14102ED60_1 tLocal2 = {};
    void* pLocal3 = sub_0000000140410590(&tLocal2);
    void* pLocal4 = sub_000000014040D3E0(&tLocal2);
    sub_000000014040CFB0(pLocal4, pLocal3, (void*)"data/hd/missiles");
    void* pLocal5 = sub_0000000140410590(&tLocal2);
    void* pLocal6 = sub_000000014040D3E0(&tLocal2);
    sub_000000014040CFB0(pLocal6, pLocal5, (void*)"missiles.json");
    Object_140354060 tLocal7;
    sub_0000000140354060(&tLocal7, nullptr, (void*)0x400, nullptr);
    Object_14102ED60_2 tLocal8;
    Object_14102ED60_2* pLocal9 = &tLocal8;
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal7), (Object_1419C9270*)sub_00000001403558F0(pLocal9, sub_0000000140410590(&tLocal2))))
    {
#line 190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation_mapping.cpp"
        if (!BC_VERIFIED_MESSAGE(sub_000000014035E5A0((Object_14035E5A0*)(&tLocal7)), "document.IsObject()", "The missiles dictionary must be a json object!"))
        {
            sub_0000000140355D20((Object_140355D20*)(&tLocal7));
            return;
        }
        void* pLocal10;
        void* pLocal11 = *(void**)sub_00000001410342A0(&pLocal10, &tLocal7);
        void* pLocal12 = pLocal11;
        void* pLocal13 = pLocal12;
        Object_141033CA0* pLocal14 = (Object_141033CA0*)sub_0000000141039D80(&pArg1->n48);
        Object_141033CA0_1* pLocal15 = (Object_141033CA0_1*)sub_000000014103A720(&pArg1->n48);
        Object_141033CA0_1* pLocal16 = (Object_141033CA0_1*)sub_0000000141039D80(&pArg1->n48);
        sub_0000000141033CA0(pLocal16, pLocal15, pLocal14, pLocal13);
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal7));
}
