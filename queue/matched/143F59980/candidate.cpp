// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_14038FF10;
struct Object_14040DD50;
struct Object_14040DFB0;
struct Object_14041CE20_1;
struct Object_14069E330;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E30;
struct Object_1415B7510;
struct TipWidget_140603F60;
struct Object_143F59980;
struct Object_143F59980_1;
struct Object_143F59980_2;
struct Object_143F59980_3;
struct Object_143F59980_3
{
    long long _unk0x00[5];
};
struct Object_143F59980
{
    char _unk0x00[0x67A];
    unsigned char n67A;                 // 0x67A
    char _unk0x67B[0x51D];
    unsigned char nB98;                 // 0xB98
    char _unk0xB99[0x4F];
    unsigned char nBE8;                 // 0xBE8
    char _unk0xBE9[0x7];
    Object_143F59980_3 aBF0[8];
    void* pD30;                         // 0xD30
    char _unk0xD38[0x8];
    unsigned char nD40;                 // 0xD40
    char _unk0xD41[0xF];
    void* pD50;                         // 0xD50
    char _unk0xD58[0x4];
    unsigned int nD5C;                  // 0xD5C
};
#pragma pack(push, 1)
struct Object_143F59980_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xAF];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x13B];
    void* p22C;                         // 0x22C
    char _unk0x234[0x11C];
};
#pragma pack(pop)
struct Object_143F59980_2
{
    long long _unk0x00[2];
};

extern char g_00000001489C9305[];   // 0x00000001489C9305
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403576C0(Object_1403576C0_1*, Object_1403576C0_2*);   // 0x00000001403576C0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* sub_000000014040DFB0(Object_14040DFB0*);   // 0x000000014040DFB0
void* sub_000000014041CE20(Object_14041CE20_1*, float);   // 0x000000014041CE20
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void sub_000000014158FB40(void*, void*, void*, void*);   // 0x000000014158FB40
// iblis: differs structs passed by value are written the way the compiler passes them
void* sub_00000001415B0EA0(Object_14069E330*, void**);   // 0x00000001415B0EA0
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
bool sub_00000001415B6E30(Object_1415B6E30*);   // 0x00000001415B6E30
namespace ButtonWidget { 
void* Draw(void*);   // 0x00000001415DA730
}
void sub_00000001415E69A0(TipWidget_140603F60*);   // 0x00000001415E69A0
bool sub_00000001415E72B0(void*);   // 0x00000001415E72B0

// 0x0000000143F59980
void sub_0000000143F59980(Object_143F59980* pArg1)
{
    Object_143F59980_1 tLocal1;
    if (pArg1->nB98)
    {
        if (pArg1->n67A)
        {
            sub_00000001415E69A0((TipWidget_140603F60*)pArg1);
            return;
        }
        if (sub_00000001415B6E30((Object_1415B6E30*)(&pArg1->nD40)))
        {
            sub_000000014040DD50((Object_14040DD50*)(&tLocal1.n40));
            void* pLocal2 = sub_000000014041CE20((Object_14041CE20_1*)(&pArg1->nBE8), sub_000000014069E380((Object_14069E330*)pArg1));
            void* pLocal3 = sub_00000001403576C0((Object_1403576C0_1*)sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)(&tLocal1)), (Object_1403576C0_2*)(&pLocal2));
            void* pLocal4 = &pArg1->nD40;
            sub_00000001415B6B30((Object_1415B6B30*)pLocal4, (Object_1415B6B30_1*)(&pLocal3), (Object_1415B7510*)(&tLocal1.n40), sub_000000014069E380((Object_14069E330*)pArg1));
        }
    }
    if ((!pArg1->pD50 || !sub_000000014038FF10((Object_14038FF10*)pArg1->pD50)) && sub_00000001415E72B0(pArg1))
    {
        sub_000000014040DFB0((Object_14040DFB0*)(&tLocal1.nF0));
        tLocal1.p22C = pArg1->pD30;
        *(Object_143F59980_2*)(&tLocal1.n08) = *(Object_143F59980_2*)sub_000000014069E3F0(pArg1, &tLocal1.n30);
        void* pLocal5 = c_str(&pArg1->aBF0[pArg1->nD5C]);
        *(Object_143F59980_2*)(&tLocal1.n20) = *(Object_143F59980_2*)(&tLocal1.n08);
        sub_000000014158FB40(pLocal5, &tLocal1.n20, &tLocal1.nF0, g_00000001489C9305);
    }
    ButtonWidget::Draw(pArg1);
}
