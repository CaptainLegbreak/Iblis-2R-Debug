// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000143CCFAD0(D2AssertSite*, const char*, ...);   // 0x0000000143CCFAD0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000143CCFAD0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct Object_140384160;
struct Object_1403C2B70;
struct Object_1437AD320;
struct Object_143CDD000;
struct Object_143CDE5F0;
struct Object_143CC69D0;
struct Object_143CC69D0_1;
struct Object_143CC69D0_2;
struct Object_143CC69D0_3;
struct Object_143CC69D0_4;
struct Object_143CC69D0_5;
struct Object_143CC69D0_6;
struct Object_143CC69D0_7;
struct Object_143CC69D0_8;
struct Object_143CC69D0_9;
struct Object_143CC69D0_10;
struct Object_143CC69D0_11;
struct Object_143CC69D0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x4F];
    unsigned char n80;                  // 0x80
};
struct Object_143CC69D0_1
{
    long long _unk0x00[18];
};
struct Object_143CC69D0_2
{
    long long _unk0x00[5];
};
struct Object_143CC69D0_3
{
    long long _unk0x00[5];
};
struct Object_143CC69D0_4
{
    void* _unk0x00[4];
};
struct Object_143CC69D0_5
{
    void* _unk0x00[4];
};
struct Object_143CC69D0_6
{
    long long _unk0x00[10];
};
struct Object_143CC69D0_7
{
    long long _unk0x00[6];
};
struct Object_143CC69D0_8
{
    void* _unk0x00[3];
};
struct Object_143CC69D0_9
{
    void* _unk0x00[3];
};
struct Object_143CC69D0_10
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_143CC69D0_11
{
    void* _unk0x00[2];
};

namespace classic {
namespace protocol {
namespace v1 {
namespace leaderboard {
struct LeaderboardPayload
{
    LeaderboardPayload();   // 0x00000001453D1F10
    ~LeaderboardPayload();   // 0x00000001453D1F80
    void* _unk0x00[1];
};
}
}
}
}
struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
extern char g_0000000149C78C20[];   // 0x0000000149C78C20
extern void* g_0000000149C78C60;   // 0x0000000149C78C60
extern void* g_0000000149C78C68;   // 0x0000000149C78C68
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_000000014033A980(void*);   // 0x000000014033A980
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
// iblis: differs the types here are placeholders, and the code is the same
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001403C2B70(Object_1403C2B70*, void*);   // 0x00000001403C2B70
void* Map_1413144C0(void*);   // 0x00000001404764E0
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140477B20(void*);   // 0x0000000140477B20
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014047E220(void*, void*);   // 0x000000014047E220
void* sub_000000014047EC10(void*, void*, void*);   // 0x000000014047EC10
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
bool sub_00000001406F15A0(void*, void*);   // 0x00000001406F15A0
int DATATBLS_GetCurrentLevelFromExp(unsigned char, int, unsigned int);   // 0x0000000140924CB0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_000000014376F580(void*, void*, int);   // 0x000000014376F580
bool bcDecodeBase64(void*, Object_1437AD320*, void*, void*);   // 0x00000001437AD320
void sub_0000000143CCEFE0(void*, void*);   // 0x0000000143CCEFE0
void sub_0000000143CCF0B0(void*, void*);   // 0x0000000143CCF0B0
void sub_0000000143CD31D0(void*, void*, void*);   // 0x0000000143CD31D0
void* sub_0000000143CD36C0(void*, void*, void*);   // 0x0000000143CD36C0
void* sub_0000000143CD6CC0(void*, void*);   // 0x0000000143CD6CC0
void* sub_0000000143CDC8F0(void*);   // 0x0000000143CDC8F0
void* sub_0000000143CDC9C0(void*);   // 0x0000000143CDC9C0
void* sub_0000000143CDC9E0(void*);   // 0x0000000143CDC9E0
void* sub_0000000143CDCD40(void*);   // 0x0000000143CDCD40
void* sub_0000000143CDD000(Object_143CDD000*, int);   // 0x0000000143CDD000
int sub_0000000143CDD040(void*);   // 0x0000000143CDD040
void* sub_0000000143CDD190(void*);   // 0x0000000143CDD190
void* sub_0000000143CDD1B0(void*);   // 0x0000000143CDD1B0
void* sub_0000000143CDD9B0(void*, void*, void*);   // 0x0000000143CDD9B0
void* sub_0000000143CDE5F0(Object_143CDE5F0*, int);   // 0x0000000143CDE5F0
int sub_0000000143CDE630(void*);   // 0x0000000143CDE630
void* sub_0000000143CDE660(void*);   // 0x0000000143CDE660
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300

// 0x0000000143CC69D0
void sub_0000000143CC69D0(Object_143CC69D0* pArg1, unsigned char nArg2, void* pArg3, int nArg4)
{
    pArg1->n00 = 3;
    sub_0000000143CD6CC0(&pArg1->n30, sub_0000000143CDC8F0(pArg3));
    pArg1->p20 = 0;
    pArg1->p08 = sub_000000014376F580(sub_0000000143CDCD40(pArg3), 0, 10);
    pArg1->n28 = 0;
    Object_143CC69D0_1 tLocal1;
    ((classic::protocol::v1::leaderboard::LeaderboardPayload*)(&tLocal1))->classic::protocol::v1::leaderboard::LeaderboardPayload::LeaderboardPayload();
    Object_143CC69D0_2 tLocal2;
    unsigned char nLocal3;
    String_143E5C680(&tLocal2, (void const*)"e0", (unsigned long long)Allocator_143E5C680(&nLocal3));
    void* pLocal4 = sub_0000000143CDD190(pArg3);
    unsigned char nLocal5 = 0;
    if (!sub_0000000143CDD9B0(pLocal4, &tLocal2, 0))
    {
        Object_143CC69D0_3 tLocal6;
        InlineString16(&tLocal6);
        sub_0000000140480EA0(&tLocal6, sub_000000014033EFC0(pLocal4));
        void* pLocal7 = sub_000000014033EFC0(&tLocal6);
        void* pLocal8 = (void*)((char*)sub_000000014033EFC0(pLocal4) - (char*)sub_000000014033EFC0(&tLocal2));
        void* pLocal9 = (char*)c_str(pLocal4) + (long long)sub_000000014033EFC0(&tLocal2);
        void* pLocal10 = sub_000000014033DF70(&tLocal6);
        if (bcDecodeBase64(pLocal10, (Object_1437AD320*)(&pLocal7), pLocal9, pLocal8))
        {
            sub_0000000140480EA0(&tLocal6, pLocal7);
            nLocal5 = (unsigned char)sub_0000000145691300(&tLocal1, &tLocal6);
        }
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    else
    {
        nLocal5 = (unsigned char)sub_0000000145691300(&tLocal1, pLocal4);
    }
    if (nLocal5 && !sub_00000001403975D0(sub_0000000143CDC9C0(&tLocal1)))
    {
        pArg1->p20 = sub_0000000143CDE660(&tLocal1);
        sub_0000000143CCEFE0(&pArg1->n80, sub_0000000143CDC9C0(&tLocal1));
        pArg1->p10 = sub_000000014376F580(sub_0000000143CDD1B0(&tLocal1), 0, 10);
        pArg1->n18 = nArg4;
        int nLocal11 = 0;
        for (; nLocal11 < 8; ++nLocal11)
        {
            void* pLocal12 = sub_0000000143CDC9E0(&tLocal1);
            void* pLocal13 = (void*)((long long*)g_0000000149C78C20)[nLocal11];
            if (sub_00000001406F15A0(pLocal13, pLocal12))
            {
                pArg1->n18 = nLocal11;
                break;
            }
        }
        pArg1->n1C = DATATBLS_GetCurrentLevelFromExp(nArg2, pArg1->n18, *(int*)((char*)pArg1 + 32));
#line 1158 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\ClientLeaderboardService.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_0000000143CDD040(&tLocal1) == sub_0000000143CDE630(&tLocal1), "payload.key_size() == payload.value_size()", "There are differing numbers of key and values in BGS leaderboard data.");
        if (sub_0000000143CDD040(&tLocal1) == sub_0000000143CDE630(&tLocal1))
        {
            Object_143CC69D0_4 tLocal14;
            Map_1413144C0(&tLocal14);
            int nLocal15 = 0;
            for (; nLocal15 < sub_0000000143CDD040(&tLocal1); ++nLocal15)
            {
                void* pLocal16 = sub_0000000143CDE5F0((Object_143CDE5F0*)(&tLocal1), nLocal15);
                void* pLocal17 = sub_0000000143CDD000((Object_143CDD000*)(&tLocal1), nLocal15);
                Object_143CC69D0_5 tLocal18;
                Object_143CC69D0_6 tLocal19;
                sub_0000000143CD31D0(&tLocal14, &tLocal18, sub_0000000143CD36C0(&tLocal19, pLocal17, pLocal16));
                sub_000000014033A980(&tLocal19);
            }
            unsigned char nLocal21;
            void* pLocal20 = Allocator_143E5C680(&nLocal21);
            void* pLocal22 = g_0000000149C78C60;
            Object_143CC69D0_7 tLocal23;
            String_143E5C680(&tLocal23, pLocal22, (unsigned long long)pLocal20);
            Object_143CC69D0_8 tLocal24;
            sub_000000014047EC10(&tLocal14, &tLocal24, &tLocal23);
            FreeBuffer(*(Buffer*)(&tLocal23));
            Object_143CC69D0_9 tLocal25;
            if (sub_00000001404777B0(&tLocal24, sub_000000014047E220(&tLocal14, &tLocal25)))
            {
                void* pLocal26 = &((Object_143CC69D0_10*)sub_0000000140477B20(&tLocal24))->n28;
                void* pLocal27 = g_0000000149C78C68;
                if (!sub_00000001403C2B70((Object_1403C2B70*)pLocal26, pLocal27))
                {
                    pArg1->n28 = 1;
                }
            }
            ((Map_1412953E0*)(&tLocal14))->Map_1412953E0::~Map_1412953E0();
        }
    }
    else
    {
        Object_143CC69D0_11 tLocal29;
        void* pLocal28 = &tLocal29;
        void* pLocal30 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal28, (void*)"UnknownLeaderboardName"));
        sub_0000000143CCF0B0(&pArg1->n80, &pLocal30);
        pArg1->p10 = 0;
        pArg1->n18 = nArg4;
        pArg1->n1C = 0;
        pArg1->n28 = 0;
    }
    FreeBuffer(*(Buffer*)(&tLocal2));
    ((classic::protocol::v1::leaderboard::LeaderboardPayload*)(&tLocal1))->classic::protocol::v1::leaderboard::LeaderboardPayload::~LeaderboardPayload();
}
