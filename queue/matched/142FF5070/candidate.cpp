// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140743210(D2AssertSite*, const char*, ...);   // 0x0000000140743210
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140743210(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_140384120;
struct Object_140384120_1;
struct Object_140384160;
struct Object_1405338E0;
struct Object_142FF78B0_1;
struct Object_142FF7990;
struct Object_142FF7E00_1;
struct Streamer;
struct Object_142FF5070;
struct Object_142FF5070_1;
struct Object_142FF5070_2;
struct Object_142FF5070_3;
struct Object_142FF5070_4;
struct Object_142FF5070_5;
struct Object_142FF5070_6;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_142FF5070
{
    void* _unk0x00[2];
};
struct Object_142FF5070_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB7];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xB7];
    unsigned char n178;                 // 0x178
};
struct Object_142FF5070_2
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0xB];
    int n28;                            // 0x28
};
struct Object_142FF5070_3
{
    int n00;                            // 0x00
};
struct Object_142FF5070_4
{
    char n00;                           // 0x00
};
struct Object_142FF5070_5
{
    void* _unk0x00[38];
};
struct Object_142FF5070_6
{
    void* _unk0x00[2];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void sub_00000001403965F0(void*);   // 0x00000001403965F0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_0000000140502C70(int*, int*, int*);   // 0x0000000140502C70
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
bool sub_000000014074B420(int);   // 0x000000014074B420
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* sub_0000000140C61180(void*);   // 0x0000000140C61180
bool sub_0000000140C613B0(void*);   // 0x0000000140C613B0
void* sub_0000000140C613F0(void*);   // 0x0000000140C613F0
bool sub_0000000141584390(D2AssertSite*, const char*, const void*);   // 0x0000000141584390
// iblis: differs the variables are handed on by their address
void* sub_00000001419825E0(void*, void*);   // 0x00000001419825E0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
bool sub_00000001419F5090();   // 0x00000001419F5090
void* sub_0000000142FF5B80(void*, void*);   // 0x0000000142FF5B80
void sub_0000000142FF6C60(void*, void*, void*);   // 0x0000000142FF6C60
void sub_0000000142FF6EF0(void*, void*);   // 0x0000000142FF6EF0
void sub_0000000142FF7120(void*, Object_140384120);   // 0x0000000142FF7120
// iblis: differs an object is passed by value
unsigned char sub_0000000142FF78B0(Object_142FF78B0_1*, int);   // 0x0000000142FF78B0
void* sub_0000000142FF7990(Object_142FF7990*);   // 0x0000000142FF7990
bool sub_0000000142FF7D30(unsigned int);   // 0x0000000142FF7D30
// iblis: differs the caller takes one byte
void* sub_0000000142FF7E00(Object_142FF7E00_1*);   // 0x0000000142FF7E00
void* sub_0000000142FF7E40(void*, void*, void*);   // 0x0000000142FF7E40
void* sub_0000000142FF7EC0(void*, unsigned char, void*);   // 0x0000000142FF7EC0
void* sub_0000000142FF8550(void*, void*, void*);   // 0x0000000142FF8550
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
extern "C" unsigned long long strlen(const char*);

// 0x0000000142FF5070
unsigned char sub_0000000142FF5070(void* pArg1, void* pArg2, int nArg3, Object_142FF5070_1* pArg4)
{
    Object_142FF5070 tLocal1;
    from_c_str((Object_140384160*)(&tLocal1), pArg2);
#line 120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset_cache.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000142FF7E40(&tLocal1, (void*)"\\", 0) == (void*)-1, "filename.find(\"\\\\\") == blz::STRING_NPOS", "ModelAssetCache relies on normalized filepaths using forward-slash separators.");
    char aLocal13[5] = "_lod";
    if (!sub_0000000140C613B0(&tLocal1))
    {
        void* pLocal2 = pArg2;
        void* pLocal3 = sub_0000000142FF7990((Object_142FF7990*)pArg1);
        Object_142FF5070_2* pLocal4 = (Object_142FF5070_2*)sub_0000000142FF5B80(pLocal3, pLocal2);
        pArg4->n178 = pLocal4 != sub_0000000142FF7E00((Object_142FF7E00_1*)sub_0000000142FF7990((Object_142FF7990*)pArg1)) ? 1 : 0;
        void* pLocal5 = sub_0000000142FF7EC0(&tLocal1, 46, (void*)0xFFFFFFFFFFFFFFFFULL);
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset_cache.cpp"
        BC_ASSERT_WITH(pLocal5 != (void*)-1, "extensionPos != d2data_vfs_path_string::npos", "\"Could not find file extension!\"", sub_0000000141584390, "Could not find file extension!", &pArg2);
        void* pLocal6;
        sub_0000000142FF6EF0(&pLocal6, pArg1);
        unsigned char nLocal7 = nArg3 >= 0 ? (unsigned char)sub_000000014074B420(nArg3) : sub_0000000142FF78B0((Object_142FF78B0_1*)(&pLocal6), pLocal4->n28);
        int nLocal8 = 4;
        int nLocal9 = 0;
        int nLocal10 = nLocal7;
        int nLocal11 = ((Object_142FF5070_3*)sub_0000000140502C70(&nLocal10, &nLocal9, &nLocal8))->n00;
        void* pLocal12 = sub_0000000142FF8550(&tLocal1, aLocal13, (char*)pLocal5 - 5);
        if (pLocal12 == (char*)pLocal5 - 5)
        {
            sub_0000000142FF7120(&pArg4->nC0, Object_140384120((Object_140384120_1*)(&tLocal1)));
            void* pLocal14 = &pArg4->n08;
            void* pLocal15 = (void*)((long long)sub_0000000140C61180(&tLocal1) + (long long)pLocal12);
            void* pLocal16 = sub_0000000140C61180(&tLocal1);
            sub_0000000142FF6C60(pLocal14, pLocal16, pLocal15);
            void* pLocal17 = &pArg4->n08;
            void* pLocal18 = sub_0000000140C613F0(&tLocal1);
            void* pLocal19 = (void*)((long long)sub_0000000140C61180(&tLocal1) + (long long)pLocal5);
            sub_0000000142FF6C60(pLocal17, pLocal19, pLocal18);
            pArg4->n00 = (unsigned char)sub_0000000142FF7D30(((Object_142FF5070_4*)sub_00000001419825E0(&tLocal1, (char*)pLocal12 + strlen((const char*)aLocal13)))->n00);
            return 1;
        }
        sub_0000000142FF7120(&pArg4->n08, Object_140384120((Object_140384120_1*)(&tLocal1)));
        if (pArg4->n178)
        {
            unsigned char nLocal20 = pLocal4->n1C;
            int nLocal21 = nLocal11;
            while (nLocal21 >= 0)
            {
                unsigned char nLocal22 = (unsigned char)(1 << nLocal21 + 1);
                if (nLocal20 & nLocal22)
                {
                    void* pLocal23 = &pArg4->nC0;
                    void* pLocal24 = (void*)((long long)sub_0000000140C61180(&tLocal1) + (long long)pLocal5);
                    void* pLocal25 = sub_0000000140C61180(&tLocal1);
                    sub_0000000142FF6C60(pLocal23, pLocal25, pLocal24);
                    void* pLocal26 = &pArg4->nC0;
                    sub_000000014033DA40(pLocal26, (void*)"%s%d", aLocal13, nLocal21);
                    void* pLocal27 = &pArg4->nC0;
                    void* pLocal28 = sub_0000000140C613F0(&tLocal1);
                    void* pLocal29 = (void*)((long long)sub_0000000140C61180(&tLocal1) + (long long)pLocal5);
                    sub_0000000142FF6C60(pLocal27, pLocal29, pLocal28);
                    pArg4->n00 = (unsigned char)sub_000000014074B420(nLocal21);
                    return 1;
                }
                --nLocal21;
            }
        }
        if (sub_00000001419F5090())
        {
            int nLocal30 = nLocal11;
            while (nLocal30 >= 0)
            {
                sub_00000001403965F0(&pArg4->nC0);
                void* pLocal31 = &pArg4->nC0;
                void* pLocal32 = (void*)((long long)sub_0000000140C61180(&tLocal1) + (long long)pLocal5);
                void* pLocal33 = sub_0000000140C61180(&tLocal1);
                sub_0000000142FF6C60(pLocal31, pLocal33, pLocal32);
                void* pLocal34 = &pArg4->nC0;
                sub_000000014033DA40(pLocal34, (void*)"%s%d", aLocal13, nLocal30);
                void* pLocal35 = &pArg4->nC0;
                void* pLocal36 = sub_0000000140C613F0(&tLocal1);
                void* pLocal37 = (void*)((long long)sub_0000000140C61180(&tLocal1) + (long long)pLocal5);
                sub_0000000142FF6C60(pLocal35, pLocal37, pLocal36);
                void* pLocal38 = sub_00000001419855E0();
                Object_142FF5070_5 tLocal39;
                sub_0000000140B45650(&tLocal39, &pArg4->nC0);
                Object_142FF5070_6 tLocal40;
                sub_0000000141985900((Streamer*)pLocal38, &tLocal40, &tLocal39, 0);
                ((Object_141321170_1404270D0*)(&tLocal39))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
                if (sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal40)))
                {
                    pArg4->n00 = (unsigned char)sub_000000014074B420(nLocal30);
                    unsigned char nLocal41 = 1;
                    ReleaseBuffer(*(Buffer*)(&tLocal40));
                    return (unsigned char)nLocal41;
                }
                else
                {
                    --nLocal30;
                }
                ReleaseBuffer(*(Buffer*)(&tLocal40));
            }
        }
        LogWrite("ModelAssetCache", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_asset_cache.cpp", 221, "Failed to find LOD for model %s", pArg2);
    }
    sub_0000000142FF7120(&pArg4->n08, Object_140384120((Object_140384120_1*)(&tLocal1)));
    sub_0000000142FF7120(&pArg4->nC0, Object_140384120((Object_140384120_1*)(&tLocal1)));
    pArg4->n00 = 255;
    return 0;
}
