// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct Object_142F6DA10;
struct Object_142F6DA30;
struct Object_142F6DAA0;
struct Object_142F68D80;
struct Object_142F68D80_1;
struct Object_142F68D80_2;
struct Object_142F68D80_3;
struct Object_142F68D80_4;
struct Object_142F68D80_5;
struct Object_142F68D80
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2EF];
    unsigned char n310;                 // 0x310
    char _unk0x311[0x32F];
    unsigned char n640;                 // 0x640
};
struct Object_142F68D80_1
{
    void* p00;                          // 0x00
};
struct Object_142F68D80_2
{
    void* p00;                          // 0x00
};
struct Object_142F68D80_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_142F68D80_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142F68D80_5
{
    void* p00;                          // 0x00
};

void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_000000014154A320(void*, void*);   // 0x000000014154A320
void* sub_000000014154C350(void*);   // 0x000000014154C350
void* sub_0000000142AAECF0(void*);   // 0x0000000142AAECF0
void* sub_0000000142AB1980(void*);   // 0x0000000142AB1980
void* sub_0000000142B16620(void*);   // 0x0000000142B16620
void* sub_0000000142F6C920(void*, void*);   // 0x0000000142F6C920
bool sub_0000000142F6DA10(Object_142F6DA10*);   // 0x0000000142F6DA10
void* sub_0000000142F6DA30(Object_142F6DA30*, unsigned char);   // 0x0000000142F6DA30
bool sub_0000000142F6DAA0(Object_142F6DAA0*, unsigned char);   // 0x0000000142F6DAA0
void* sub_0000000142F6F120(void*);   // 0x0000000142F6F120
void sub_0000000142F6F200(void*);   // 0x0000000142F6F200
void* sub_0000000142F6F480(void*);   // 0x0000000142F6F480
void sub_0000000142F6FE20(void*, void*);   // 0x0000000142F6FE20
void sub_0000000142F70370(void*, void*);   // 0x0000000142F70370
void* sub_000000014301F640();   // 0x000000014301F640
void sub_000000014301F6A0(void*);   // 0x000000014301F6A0
void sub_000000014301F6D0(void*, void*);   // 0x000000014301F6D0
void sub_000000014301F6F0(void*);   // 0x000000014301F6F0
void* sub_000000014301F710(void*);   // 0x000000014301F710

struct Object_142F6CDD0_1;
struct Object_142F6CDD0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_0000000142F69ED0(void*, void*, void*, void*);   // 0x0000000142F69ED0
// iblis: differs what a check hands on is known by its address here

// 0x0000000142F68D80
bool sub_0000000142F68D80(Object_142F68D80* pArg1, unsigned char nArg2)
{
    pArg1->n640 = nArg2;
    unsigned char nLocal1 = (unsigned char)sub_0000000142F6DA10((Object_142F6DA10*)sub_000000014110FCC0(&pArg1->n20));
    void* pLocal2;
    if (pArg1->n640)
    {
        pLocal2 = sub_000000014110FCC0(&pArg1->n20);
        unsigned char nLocal3 = (unsigned char)(nLocal1 + 1);
        if (sub_0000000142F6DAA0((Object_142F6DAA0*)pLocal2, nLocal3))
        {
            ++nLocal1;
        }
    }
    void* pLocal4 = sub_000000014110FCC0(&pArg1->n20);
    unsigned char nLocal5 = nLocal1;
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\model_instance.cpp"
    if (!BC_VERIFY_SAY(sub_0000000142F6DAA0((Object_142F6DAA0*)pLocal4, nLocal5), (&c0 = *(Object_142F6CDD0_1*)pArg1, &c1 = *(char*)(&nLocal1)), "m_model->HasLODLevel(desiredLodLevel)", "\"Meshes missing for model %s at desired lod %d\"", void* pLocal1 = (&c1); void* pLocal2 = c_str(sub_0000000141119B50(sub_000000014110FCC0(&(&c0)->n20))); return sub_0000000142F69ED0(&site, (void*)"Meshes missing for model %s at desired lod %d", &pLocal2, pLocal1);))
    {
        return false;
    }
    void* pLocal6 = sub_000000014110FCC0(&pArg1->n20);
    unsigned char nLocal7 = nLocal1;
    void* pLocal8 = sub_0000000142F6DA30((Object_142F6DA30*)pLocal6, nLocal7);
    void* pLocal9 = sub_000000014154C350(pLocal8) > (void*)0 ? ((Object_142F68D80_1*)sub_000000014154A320(pLocal8, 0))->p00 : 0;
    void* pLocal11;
    if (sub_0000000142B16620(&pArg1->n310) > (void*)0)
    {
        void* pLocal10 = &pArg1->n310;
        pLocal11 = sub_000000014301F710(((Object_142F68D80_2*)sub_0000000142F6C920(pLocal10, 0))->p00);
    }
    else
    {
        pLocal11 = 0;
    }
    void* pLocal12 = pLocal11;
    bool nLocal13 = pLocal9 != pLocal12;
    if (nLocal13)
    {
        void* pLocal14 = &pArg1->n310;
        Object_142F68D80_3* pLocal15 = (Object_142F68D80_3*)sub_0000000142F6F120(pLocal14);
        void* pLocal16 = sub_0000000142F6F480(pLocal14);
        for (; pLocal15 != pLocal16; pLocal15 = (Object_142F68D80_3*)(&pLocal15->n08))
        {
            void* pLocal17 = pLocal15->p00;
            sub_000000014301F6F0(pLocal17);
            sub_000000014301F6A0(pLocal17);
        }
        sub_0000000142F6F200(&pArg1->n310);
        void* pLocal18 = &pArg1->n310;
        sub_0000000142F70370(pLocal18, sub_000000014154C350(pLocal8));
        void* pLocal19 = pLocal8;
        Object_142F68D80_4* pLocal20 = (Object_142F68D80_4*)sub_0000000142AAECF0(pLocal19);
        void* pLocal21 = sub_0000000142AB1980(pLocal19);
        for (; pLocal20 != pLocal21; pLocal20 = (Object_142F68D80_4*)(&pLocal20->n08))
        {
            Object_142F68D80_5* pLocal22 = (Object_142F68D80_5*)pLocal20;
            void* pLocal23 = sub_000000014301F640();
            sub_000000014301F6D0(pLocal23, pLocal22->p00);
            void* pLocal24 = &pArg1->n310;
            sub_0000000142F6FE20(pLocal24, &pLocal23);
        }
    }
    return (bool)nLocal13;
}
