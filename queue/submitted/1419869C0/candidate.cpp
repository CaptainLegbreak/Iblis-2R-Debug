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

struct Buffer;
struct D2AssertSite;
struct Object_140868830;
struct Object_141986FD0;
struct ReadWriteLock_140782640;
struct sub_00000001419A91C0_Object;
struct Object_1419869C0;
struct Object_1419869C0_1;
struct Object_1419869C0_2;
struct Object_1419869C0_3;
struct Object_1419869C0_4;
struct Object_1419869C0_5;
struct Object_1419869C0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x167];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0xF];
    unsigned long long n1C0;            // 0x1C0
    char _unk0x1C8[0x18];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x7];
    unsigned char n1E8;                 // 0x1E8
};
struct Object_1419869C0_1
{
    long long _unk0x00[24];
};
struct Object_1419869C0_2
{
    void* p00;                          // 0x00
};
struct Object_1419869C0_3
{
    void* _unk0x00[3];
};
struct Object_1419869C0_4
{
    void* _unk0x00[2];
};
struct Object_1419869C0_5
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_0000000140345650(void*);   // 0x0000000140345650
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_00000001403A62D0(void*, void*, int);   // 0x00000001403A62D0
void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
bool sub_0000000140423E50(D2AssertSite*, const char*, const void*);   // 0x0000000140423E50
// iblis: differs the variables are handed on by their address
void sub_0000000140868830(Object_140868830*, void*);   // 0x0000000140868830
void* sub_000000014087AF60(void*);   // 0x000000014087AF60
void* sub_00000001410E12C0(void**, int);   // 0x00000001410E12C0
bool sub_0000000141986FD0(Object_141986FD0*);   // 0x0000000141986FD0
void* sub_00000001419874E0(void*, void*);   // 0x00000001419874E0
bool sub_0000000141989000(D2AssertSite*, const char*, const void*, const void*);   // 0x0000000141989000
// iblis: differs the variables are handed on by their address
bool sub_000000014198AB00(void*, void*, void*, int, int);   // 0x000000014198AB00
void* sub_000000014198C890(void*, void*, void*);   // 0x000000014198C890
void sub_000000014198CF50(void*, void*);   // 0x000000014198CF50
void sub_000000014198DFC0(void*);   // 0x000000014198DFC0
void sub_0000000141990C00(void*);   // 0x0000000141990C00
void* sub_0000000141992BF0(void*);   // 0x0000000141992BF0
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here
void sub_000000014378FC30(void*);   // 0x000000014378FC30

// 0x00000001419869C0
bool sub_00000001419869C0(Object_1419869C0* pArg1, Object_1419869C0_5* pArg2, void* pArg3, Object_1419869C0_2* outArchiveFile, void* pArg5)
{
#line 465 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Streamer.cpp"
    D2_ASSERT_TEXT(outArchiveFile, "outArchiveFile");
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n00));
    if (sub_000000014087AF60(&pArg1->n1E8) < sub_0000000141992BF0(&pArg1->n1E8))
    {
        void* pLocal2 = &pArg1->n1E8;
        unsigned char nLocal4;
        void* pLocal3 = Allocator_143E5C680(&nLocal4);
        void* pLocal5 = pArg3;
        Object_1419869C0_1 tLocal6;
        sub_0000000140354F20(&tLocal6, pLocal5, pLocal3);
        sub_0000000140868830((Object_140868830*)pLocal2, &tLocal6);
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    sub_0000000140345650(&pLocal1);
    outArchiveFile->p00 = FOpenFile(pArg3, 0);
    if (outArchiveFile->p00)
    {
        void* pLocal7 = sub_00000001419A91C0((sub_00000001419A91C0_Object*)outArchiveFile->p00);
        void* pLocal8 = 0;
        Object_1419869C0_3 tLocal9;
        Object_1419869C0_4 tLocal10;
        sub_000000014198CF50(&tLocal9, sub_000000014198C890(&tLocal10, pArg1, &pLocal7));
        void* pLocal11 = sub_00000001403A62D0(&pArg1->n1B0, &pLocal7, 0);
        if (false)
        {
            sub_00000001403EAB10(&pLocal11);
        }
        void* pLocal12 = sub_00000001410E12C0((void**)(&pArg1->n1E0), 2);
        while (pLocal11 > pLocal12 && !sub_000000014198AB00(&pArg1->n1E0, &pLocal12, &pLocal11, 4, 5))
        {
        }
        int nLocal13 = 10;
        int nLocal14 = 10;
        while (nLocal14 >= 0 && !pLocal8)
        {
            bool nLocal15 = sub_00000001410E12C0((void**)(&pArg1->n1B0), 2) > (void*)pArg1->n1C0;
            if (!nLocal15)
            {
                pLocal8 = sub_00000001419874E0(pLocal7, (void*)16);
                nLocal15 = !pLocal8;
            }
            if (nLocal15)
            {
                unsigned char nLocal16 = (unsigned char)sub_0000000141986FD0((Object_141986FD0*)(&pArg1->n48));
                if (!nLocal16)
                {
                    if (!nLocal14)
                    {
#line 524 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Streamer.cpp"
                        BC_ASSERT_WITH((*(int*)&pArg5 || false), "false", "\"Failed to find file to remove from Streamer!\"", sub_0000000141989000, "Failed to find file to remove from Streamer!", &pArg5, &pArg3);
                        unsigned char nLocal17 = 0;
                        sub_000000014198DFC0(&tLocal9);
                        return *(bool*)&nLocal17;
                    }
                    else
                    {
                        --nLocal14;
                        void* pLocal18 = sub_00000001403622E0((void*)5);
                        sub_000000014378FC30(pLocal18);
                    }
                }
            }
        }
#line 542 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Streamer.cpp"
        BC_ASSERT_WITH((*(int*)&pArg5 || pLocal8), "fileBuffer", "\"Failed to allocate memory for a file load, but the file exists!\"", sub_0000000140423E50, "Failed to allocate memory for a file load, but the file exists!", &pArg3);
        if (pLocal8)
        {
            sub_0000000141990C00(&tLocal9);
            pArg2->p08 = pLocal8;
            pArg2->p10 = pLocal7;
            unsigned char nLocal19 = 1;
            sub_000000014198DFC0(&tLocal9);
            return *(bool*)&nLocal19;
        }
        sub_000000014198DFC0(&tLocal9);
    }
    return false;
}
