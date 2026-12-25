// 0x00000001430A3ED0  Source/D2Render/sampler_cache.cpp

#include "D2Assert.h"

struct Object_14033A3B0;
struct Object_140E9CA30;
struct ZoneScope_1430A3ED0
{
    void* p00;
    void* p08;
};
struct Lock_1430A3ED0
{
    void* p00;
    void* p08;
};
struct D2Record140B65730Strc
{
    void* pValue;
};

extern unsigned char g_0000000147C7F6DF;   // 0x0000000147C7F6DF
extern char g_0000000147C80D10[];   // 0x0000000147C80D10
extern char g_0000000147C80D38[];   // 0x0000000147C80D38
extern char g_000000014B027618[];   // 0x000000014B027618
extern char g_000000014B027638[];   // 0x000000014B027638
namespace tracy {
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
}
int sub_00000001404C72F0(char (&szTo)[0x400], const char* szFormat, ...);   // 0x00000001404C72F0
D2Record140B65730Strc* sub_00000001430A45C0(D2Record140B65730Strc*, void*);   // 0x00000001430A45C0
void* sub_00000001430A4860(void*, void*, unsigned char);   // 0x00000001430A4860
float sub_00000001430A4980(void*);   // 0x00000001430A4980
void sub_00000001430A5340(Object_140E9CA30*);   // 0x00000001430A5340
void sub_00000001430A5E10(void*);   // 0x00000001430A5E10
long long sub_00000001430A6350(char*);   // 0x00000001430A6350
bool D2_ReportAssertMessage_1430A3ED0(D2AssertSite*, const char*, ...);   // 0x0000000142D832D0

#line 44 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\sampler_cache.cpp"
static bool AssertCheck_1430A3ED0(D2Record140B65730Strc* pRecord, ...)
{
    static D2AssertSite site = { __FILE__, __LINE__, "buf", "Assertion Failed", "BC_ASSERT: leakCount == 0", true };
    return D2_ReportAssertMessage_1430A3ED0(&site, (const char*)pRecord->pValue);
}

// 0x00000001430A3ED0
void SamplerCache_Destroy_1430A3ED0(void* pThis)
{
    ZoneScope_1430A3ED0 tOuter;
    tracy::ZoneScoped((Object_14033A3B0*)&tOuter, g_0000000147C80D10, 1);
    Lock_1430A3ED0 tLock;
    sub_00000001430A4860((void*)&tLock, g_000000014B027638, g_0000000147C7F6DF);
    ZoneScope_1430A3ED0 tInner;
    tracy::ZoneScoped((Object_14033A3B0*)&tInner, g_0000000147C80D38, 1);
    sub_00000001430A5E10((void*)&tLock);
    tracy::EndScope(&tInner);
    int leakCount = (int)sub_00000001430A6350(g_000000014B027618);
    char buf[0x400];
    sub_00000001404C72F0(buf, "Leaked %d samplers(s)", leakCount);
    D2Record140B65730Strc tRecord;
    if (!((leakCount == 0) || (AssertCheck_1430A3ED0(sub_00000001430A45C0(&tRecord, buf)) && (__debugbreak(), 0))))
    {
    }
    sub_00000001430A5340((Object_140E9CA30*)g_000000014B027618);
    sub_00000001430A4980((void*)&tLock);
    tracy::EndScope(&tOuter);
}
