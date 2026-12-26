// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// The same check where its value is used.
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

enum class E8 : unsigned char {};
struct Object_140B30870;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct Object_1419F3BD0;
struct Object_140B2FAB0;
struct Object_140B2FAB0_1;
struct Object_140B2FAB0_2;
struct Object_140B2FAB0_3;
struct Object_140B2FAB0_4;
struct Object_140B2FAB0_5;
struct Object_140B2FAB0_6;
struct Object_140B2FAB0_7;
struct Object_140B2FAB0_8;
struct Object_140B2FAB0_9;
struct Object_140B2FAB0
{
    void* p00;                          // 0x00
};
struct Object_140B2FAB0_1
{
    int n70;                            // 0x00
    unsigned char n74;                  // 0x04
    unsigned short n76;                 // 0x06
    unsigned short n78;                 // 0x08
    unsigned short n7A;                 // 0x0A
    char _unk0x0C[0x8];
};
struct Object_140B2FAB0_11
{
    void* ap00[3];                      // 0x00
};
struct Object_140B2FAB0_10
{
    void* _unk0x00[5];
};
struct Object_140B2FAB0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
};
struct Object_140B2FAB0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B2FAB0_4
{
    void* _unk0x00[3];
};
struct Object_140B2FAB0_5
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140B2FAB0_6
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140B2FAB0_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B2FAB0_8
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140B2FAB0_9
{
    int n00;                            // 0x00
    E8 n04;                             // 0x04
    char _unk0x05[0x1];
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
};

unsigned short sub_00000001403A6640(long long);   // 0x00000001403A6640
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
int sub_000000014065C780(void*);   // 0x000000014065C780
bool sub_0000000140B30870(Object_140B30870*);   // 0x0000000140B30870
bool sub_0000000140B34A70(void*, void*);   // 0x0000000140B34A70
void* sub_0000000140B34BB0(void*);   // 0x0000000140B34BB0
void sub_0000000140B34C10(void*);   // 0x0000000140B34C10
void* sub_0000000140B37610(void*);   // 0x0000000140B37610
void sub_0000000140B37720(void*, void*);   // 0x0000000140B37720
void* sub_0000000140B37CD0(void*);   // 0x0000000140B37CD0
void* sub_0000000140B37D60(void*, void*);   // 0x0000000140B37D60
void* sub_0000000140B39560(void*);   // 0x0000000140B39560
void sub_00000001419F3AF0(Object_1419F3AF0*, void*, long long);   // 0x00000001419F3AF0
void* sub_00000001419F3B90(Object_1419F3B90*);   // 0x00000001419F3B90
void BitBufferPushInt(Object_1419F3BD0*, int, unsigned long long, void*, int);   // 0x00000001419F3BD0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140B2FAB0
bool SerializeToStream(Object_140B2FAB0_2* pArg1, Object_140B2FAB0* pArg2, void* pArg3)
{
    Object_140B2FAB0_6* pLocal1 = (Object_140B2FAB0_6*)pArg2->p00;
    Object_140B2FAB0_1 tHeader;
    memset(&tHeader.n70, 0, 20);
    tHeader.n70 = -0x3F151240;
    tHeader.n74 = 1;
    tHeader.n76 = sub_00000001403A6640((long long)sub_0000000140B39560(&pArg1->n00));
    tHeader.n78 = sub_00000001403A6640((long long)sub_0000000140B39560(&pArg1->n20));
    tHeader.n7A = sub_00000001403A6640((long long)sub_0000000140B39560(&pArg1->n40));
    if (sub_0000000140503460(pLocal1, pArg3) < (void*)20)
    {
        return false;
    }
    Object_140B2FAB0_11 aLocal4 = { pArg1, &pArg1->n20, &pArg1->n40 };
    void* pLocal3 = &aLocal4;
    Object_140B2FAB0_3* pLocal5 = (Object_140B2FAB0_3*)sub_0000000140B37610(pLocal3);
    void* pLocal6 = sub_0000000140B37CD0(pLocal3);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140B2FAB0_3*)(&pLocal5->n08))
    {
        void* pLocal7 = pLocal5->p00;
        void* pLocal8 = pLocal7;
        Object_140B2FAB0_4 tLocal9;
        Object_140B2FAB0_4 tEnd;
        sub_0000000140B37720(pLocal8, &tLocal9);
        sub_0000000140B37D60(pLocal8, &tEnd);
        for (; sub_0000000140B34A70(&tLocal9, &tEnd); sub_0000000140B34C10(&tLocal9))
        {
            Object_140B2FAB0_5* pLocal10 = (Object_140B2FAB0_5*)sub_0000000140B34BB0(&tLocal9);
            void* pLocal11 = &pLocal10->n04;
#line 377 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp"
            if (!BC_VERIFY_VALUE(sub_0000000140B30870((Object_140B30870*)pLocal11), "sValidateChronicalEntry(entry)"))
            {
                return false;
            }
        }
    }
    memcpy(pLocal1, &tHeader.n70, 20);
    pLocal1 = (Object_140B2FAB0_6*)(&pLocal1->n14);
    Object_140B2FAB0_10 tBuffer;
    void* pLocal12 = &tBuffer;
    sub_00000001419F3AF0((Object_1419F3AF0*)pLocal12, pLocal1, (long long)sub_0000000140503460(pLocal1, pArg3));
    void* pLocal13 = &aLocal4;
    Object_140B2FAB0_7* pLocal14 = (Object_140B2FAB0_7*)sub_0000000140B37610(pLocal13);
    void* pLocal15 = sub_0000000140B37CD0(pLocal13);
    for (; pLocal14 != pLocal15; pLocal14 = (Object_140B2FAB0_7*)(&pLocal14->n08))
    {
        void* pLocal16 = pLocal14->p00;
        void* pLocal17 = pLocal16;
        Object_140B2FAB0_4 tEntry;
        Object_140B2FAB0_4 tEntryEnd;
        sub_0000000140B37720(pLocal17, &tEntry);
        sub_0000000140B37D60(pLocal17, &tEntryEnd);
        for (; sub_0000000140B34A70(&tEntry, &tEntryEnd); sub_0000000140B34C10(&tEntry))
        {
            Object_140B2FAB0_8* pLocal18 = (Object_140B2FAB0_8*)sub_0000000140B34BB0(&tEntry);
            Object_140B2FAB0_9* pLocal19 = (Object_140B2FAB0_9*)(&pLocal18->n04);
            BitBufferPushInt((Object_1419F3BD0*)pLocal12, pLocal19->n00, 32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 401);
            if (pLocal19->n04 != (E8)2 && !pLocal19->n06)
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal12, 0x6A5D, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 405);
            }
            else
            {
                BitBufferPushInt((Object_1419F3BD0*)pLocal12, pLocal19->n06, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 409);
            }
            BitBufferPushInt((Object_1419F3BD0*)pLocal12, sub_000000014065C780(&pLocal19->n08), 32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Chronicle\\Chronicle.cpp", 412);
        }
    }
    pArg2->p00 = (char*)pLocal1 + (long long)sub_00000001419F3B90((Object_1419F3B90*)pLocal12);
    return true;
}
