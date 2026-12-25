// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_143CC9BF0;
struct Object_143CC9BF0_3;
struct Object_143CC9BF0_4;
struct Object_143CCACA0;
struct Object_143CCAD90_1;
struct Object_143CCA560;
struct Object_143CCA560_1;
struct Object_143CCA560_2;
struct Object_143CCA560_3;
struct Object_143CCA560_4;
struct Object_143CCA560_5;
struct Object_143CCA560_6;
struct Object_143CCA560_7;
struct Object_143CCA560_8;
struct Object_143CCA560
{
    unsigned char n00;                  // 0x00
};
struct Object_143CCA560_1
{
    void* _unk0x00[5];
};
struct Object_143CCA560_3
{
    long long _unk0x00[3610];
};
struct Object_143CCA560_2
{
    char _unk0x00[0xBC08];
    Object_143CCA560_3 aBC08[1];
};
struct Object_143CCA560_7
{
    long long _unk0x00[30];
};
struct Object_143CCA560_4
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    unsigned long long n20;             // 0x20
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
    unsigned char n31;                  // 0x31
    char _unk0x32[0x2];
    unsigned char n34;                  // 0x34
    char _unk0x35[0xB];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    Object_143CCA560_7 a60[1];
};
struct Object_143CCA560_5
{
    void* _unk0x00[124];
};
struct Object_143CCA560_6
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    void* p60;                          // 0x60
    char _unk0x68[0x88];
};
struct Object_143CCA560_8
{
    long long _unk0x00[124];
};

void* sub_00000001405DB810(unsigned char);   // 0x00000001405DB810
void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30
void* sub_00000001408FBBE0(void*, void*);   // 0x00000001408FBBE0
void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
void sub_0000000140FB0EE0(void*);   // 0x0000000140FB0EE0
void* sub_000000014197BF40(void*, void*);   // 0x000000014197BF40
void* sub_00000001419A3C00(void*);   // 0x00000001419A3C00
void sub_00000001419A4290(void*);   // 0x00000001419A4290
bool sub_0000000142F14130(void*);   // 0x0000000142F14130
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
int sub_0000000143CC68E0(void*);   // 0x0000000143CC68E0
unsigned char sub_0000000143CC9BF0(Object_143CC9BF0*, void*, Object_143CC9BF0_4*, Object_143CC9BF0_3*);   // 0x0000000143CC9BF0
bool sub_0000000143CCACA0(void*, Object_143CCACA0*, void*);   // 0x0000000143CCACA0
void sub_0000000143CCAD90(void*, Object_143CCAD90_1*, void*);   // 0x0000000143CCAD90
void sub_0000000143CCE590(void*, unsigned char);   // 0x0000000143CCE590
void sub_0000000143CCF490(void*, void*);   // 0x0000000143CCF490
int sub_0000000143CD3C10(void*, void*);   // 0x0000000143CD3C10
void sub_0000000143CD6B40(void*);   // 0x0000000143CD6B40

// 0x0000000143CCA560
void ProcessNameResolutions(Object_143CCA560_2* pArg1)
{
    Object_143CCA560 tLocal1 = {};
    Object_143CCA560_1 tLocal2;
    sub_0000000143CCE590(&tLocal2, tLocal1.n00);
    void* pLocal4;
    unsigned long long nLocal5;
    unsigned char nLocal3 = sub_0000000143CC9BF0((Object_143CC9BF0*)pArg1, &tLocal2, (Object_143CC9BF0_4*)(&pLocal4), (Object_143CC9BF0_3*)(&nLocal5));
    sub_0000000143CD6B40(&tLocal2);
    if (nLocal3)
    {
        Object_143CCA560_4* pLocal6 = (Object_143CCA560_4*)(&pArg1->aBC08[nLocal5]);
        int nLocal7 = sub_0000000143CC68E0(&pLocal6->n40);
        unsigned char nLocal8 = 0;
        void* pLocal9 = (void*)pLocal6->n20;
        if (!nLocal7 || nLocal7 == 1)
        {
            pLocal6->n20 = 0;
            Object_143CCA560_5 tLocal10;
            sub_00000001419A3C00(&tLocal10);
            unsigned long long nLocal11 = 0;
            for (; nLocal11 < 120; ++nLocal11)
            {
                if (((Object_143CCA560_6*)pLocal6)[nLocal11].n50 == 1)
                {
                    nLocal8 = 1;
                    break;
                }
                else
                {
                    if (((Object_143CCA560_6*)pLocal6)[nLocal11].n50 == 2)
                    {
                        if (!sub_0000000143CCACA0(pArg1, (Object_143CCACA0*)pLocal6, (void*)nLocal11))
                        {
                            if (nLocal7 != 1)
                            {
                                if (sub_0000000140C14C10(sub_00000001406C2E60(&tLocal10), sub_00000001406C2F30(&tLocal10), &pLocal6->a60[nLocal11]) == sub_00000001406C2F30(&tLocal10))
                                {
                                    sub_00000001408FBBE0(&tLocal10, &pLocal6->a60[nLocal11]);
                                }
                            }
                            else
                            {
                                sub_0000000143CCAD90(pArg1, (Object_143CCAD90_1*)pLocal6, (void*)nLocal11);
                            }
                        }
                    }
                    else
                    {
                        if (((Object_143CCA560_6*)pLocal6)[nLocal11].n50 == 3)
                        {
                            int nLocal12 = pLocal6->n31;
                            void* pLocal13 = sub_00000001405DB810(pLocal6->n30);
                            void* pLocal14 = &pLocal6->n34;
                            int nLocal15 = 8;
                            LogWrite("s_ErrorCat", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp", 909, "ProcessNameResolutions: Found a platform name resolution that was resolved before it started.  CharacterId: %llu, PlatformId: %llu, Season: %d, Class: %d, GameVersion: %s, Hardcore: %d", ((Object_143CCA560_6*)pLocal6)[nLocal11].p58, ((Object_143CCA560_6*)pLocal6)[nLocal11].p60, pLocal6->p28, sub_0000000143CD3C10(pLocal14, &nLocal15), pLocal13, nLocal12);
                            ++pLocal6->n20;
                        }
                    }
                }
            }
            if (!sub_0000000142F14130(&tLocal10))
            {
                void* pLocal16;
                sub_0000000143CCF490(&pLocal6->n40, sub_000000014197BF40(&pLocal16, &tLocal10));
                sub_0000000140FB0EE0(&pLocal16);
            }
            else
            {
                if (!nLocal8)
                {
                    int nLocal17 = pLocal6->n31;
                    void* pLocal18 = sub_00000001405DB810(pLocal6->n30);
                    void* pLocal19 = &pLocal6->n34;
                    int nLocal20 = 8;
                    LogWrite("s_ErrorCat", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp", 928, "ProcessNameResolutions: mismatch. completedNameResolutions: %d, numberOfValidEntries: %d, Season: %d, Class: %d, GameVersion: %s, Hardcore: %d", (void*)pLocal6->n20, pLocal6->p18, pLocal6->p28, sub_0000000143CD3C10(pLocal19, &nLocal20), pLocal18, nLocal17);
#line 929 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp"
                    BC_VERIFY_TEXT((void*)pLocal6->n20 == pLocal6->p18, "cachePage.completedNameResolutions == cachePage.numberOfValidEntries");
                    pLocal6->n20 = (unsigned long long)pLocal6->p18;
                }
            }
            if (!pLocal6->n20)
            {
                LogWrite("s_ErrorCat", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp", 937, "No name resolutions completed, resetting initial resolved count of %d", pLocal9);
                pLocal6->n20 = (unsigned long long)pLocal9;
            }
            sub_00000001419A4290(&tLocal10);
            return;
        }
        if (nLocal7 == 2)
        {
            unsigned long long nLocal21 = 0;
            for (; nLocal21 < 120; ++nLocal21)
            {
                if (((Object_143CCA560_6*)pLocal6)[nLocal21].n50 == 2)
                {
                    int nLocal22 = sub_0000000143CC68E0((char*)pLocal6 + 304 + nLocal21 * 240);
                    unsigned char nLocal23 = 0;
                    if (!nLocal22)
                    {
                        Object_143CCA560_8 tLocal24;
                        sub_00000001419A3C00(&tLocal24);
                        sub_00000001408FBBE0(&tLocal24, &pLocal6->a60[nLocal21]);
                        void* pLocal25;
                        sub_0000000143CCF490((char*)pLocal6 + 304 + nLocal21 * 240, sub_000000014197BF40(&pLocal25, &tLocal24));
                        sub_0000000140FB0EE0(&pLocal25);
                        sub_00000001419A4290(&tLocal24);
                    }
                    else
                    {
                        if (nLocal22 == 1)
                        {
                            if (!sub_0000000143CCACA0(pArg1, (Object_143CCACA0*)pLocal6, (void*)nLocal21))
                            {
                                nLocal23 = 1;
                            }
                        }
                        else
                        {
                            if (nLocal22 == 2)
                            {
                                nLocal23 = 1;
                            }
                        }
                    }
                    if (nLocal23)
                    {
                        sub_0000000143CCAD90(pArg1, (Object_143CCAD90_1*)pLocal6, (void*)nLocal21);
                    }
                    break;
                }
            }
        }
    }
}
