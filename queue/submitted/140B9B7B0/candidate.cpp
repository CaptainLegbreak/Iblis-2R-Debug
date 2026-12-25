// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_14090C5E0;
struct Object_14090DE40;
struct Object_14090DE70;
struct Object_140B9B7B0;
struct Object_140B9B7B0_1;
struct Object_140B9B7B0
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
    char _unk0x107[0x89];
    unsigned char n190;                 // 0x190
};
struct Object_140B9B7B0_1
{
    void* p00;                          // 0x00
};

struct Class_140BA3D00
{
    void* operator[](void*);   // 0x0000000140BA3D00
    void* _unk0x00[1];
};
void* sub_000000014090C5E0(Object_14090C5E0*);   // 0x000000014090C5E0
int sub_000000014090DE40(Object_14090DE40*);   // 0x000000014090DE40
void sub_000000014090DE70(Object_14090DE70*, int);   // 0x000000014090DE70
void* sub_000000014090DF40(void*);   // 0x000000014090DF40
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
void GAME_ActivateRoom(void*, void*);   // 0x0000000140B99740
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140B9B7B0
void sub_0000000140B9B7B0(Object_140B9B7B0* pArg1)
{
#line 1958 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp"
    BC_VERIFY_TEXT(pArg1, "ptGame");
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)DataTablesGetNumActs(pArg1->n106); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n190;
        if (!((Object_140B9B7B0_1*)((Class_140BA3D00*)pLocal2)->operator[]((void*)(long long)nLocal1))->p00)
        {
            continue;
        }
        void* pLocal3 = 0;
        void* pLocal4;
        while ((pLocal4 = &pArg1->n190, sub_000000014090DE40((Object_14090DE40*)((Object_140B9B7B0_1*)((Class_140BA3D00*)pLocal4)->operator[]((void*)(long long)nLocal1))->p00)))
        {
            void* pLocal5 = &pArg1->n190;
            sub_000000014090DE70((Object_14090DE70*)((Object_140B9B7B0_1*)((Class_140BA3D00*)pLocal5)->operator[]((void*)(long long)nLocal1))->p00, 0);
            void* pLocal6 = &pArg1->n190;
            void* pLocal7 = sub_000000014090C5E0((Object_14090C5E0*)((Object_140B9B7B0_1*)((Class_140BA3D00*)pLocal6)->operator[]((void*)(long long)nLocal1))->p00);
            pLocal3 != pLocal7 || (_wassert(L"firstPopulatedRoom != firstRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Game.cpp", 0x7BC), 0);
            void* pLocal8 = pLocal7;
            while (pLocal8 && pLocal8 != pLocal3)
            {
                GAME_ActivateRoom(pArg1, pLocal8);
                pLocal8 = sub_000000014090DF40(pLocal8);
            }
            pLocal3 = pLocal7;
        }
    }
}
