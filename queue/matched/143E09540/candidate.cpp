// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
// A check whose report gets a message and the variables it speaks of.
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct Object_14033E540;
struct Object_1404819E0;
struct Object_1404819E0_1;
struct Object_14376F3C0;
struct Object_143E09540;
struct Object_143E09540_1;
struct Object_143E09540_2;
struct Object_143E09540_3;
struct Object_143E09540_4;
struct Object_143E09540_5;
struct Object_143E09540_6;
struct Object_143E09540_7;
struct Object_143E09540_8;
struct Object_143E09540_9;
struct Object_143E09540_10;
struct Object_143E09540_11;
struct Object_143E09540_12;
struct Object_143E09540_13;
struct Object_143E09540
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
    char _unk0x1C[0x24];
    unsigned char n40;                  // 0x40
};
struct Object_143E09540_1
{
    char _unk0x00[0x40];
    unsigned long long n40;             // 0x40
};
struct Object_143E09540_2
{
    void* _unk0x00[5];
};
struct Object_143E09540_3
{
    void* _unk0x00[5];
};
struct Object_143E09540_4
{
    void* _unk0x00[5];
};
struct Object_143E09540_5
{
    long long _unk0x00[5];
};
struct Object_143E09540_6
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_143E09540_7
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_143E09540_8
{
    void* p00;                          // 0x00
};
struct Object_143E09540_9
{
    void* p00;                          // 0x00
};
struct Object_143E09540_10
{
    void* _unk0x00[5];
};
struct Object_143E09540_11
{
    void* _unk0x00[5];
};
struct Object_143E09540_12
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
};
struct Object_143E09540_13
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033E540(Object_14033E540*, void*, void*);   // 0x000000014033E540
void* substr(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001404819E0(Object_1404819E0*, Object_1404819E0_1*, void*);   // 0x00000001404819E0
bool sub_00000001416F8480(D2AssertSite*, const char*);   // 0x00000001416F8480
// iblis: differs the variables are handed on by their address
int sub_000000014376F3C0(void*, Object_14376F3C0*, int);   // 0x000000014376F3C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143CD7530(void*, void*);   // 0x0000000143CD7530
void* sub_0000000143DEA230(void*);   // 0x0000000143DEA230
void* sub_0000000143DEA3C0(void*);   // 0x0000000143DEA3C0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
bool sub_0000000143E0A240(D2AssertSite*, const char*);   // 0x0000000143E0A240
// iblis: differs the variables are handed on by their address
void* sub_0000000143E0A910(void*);   // 0x0000000143E0A910
void sub_0000000143E0B090(void*, void*);   // 0x0000000143E0B090
bool sub_0000000143E0B0C0(void*, void*);   // 0x0000000143E0B0C0
void* sub_0000000143E0B110(void*);   // 0x0000000143E0B110
void sub_0000000143E0B130(void*);   // 0x0000000143E0B130
void sub_0000000143E0BB40(void*, void*);   // 0x0000000143E0BB40
void sub_0000000143E0BBE0(void*, void*);   // 0x0000000143E0BBE0
void* sub_0000000143E0BC50(void*);   // 0x0000000143E0BC50
void* sub_0000000143E0BC70(void*);   // 0x0000000143E0BC70
void* sub_0000000143E0BDD0(void*);   // 0x0000000143E0BDD0

// 0x0000000143E09540
void sub_0000000143E09540(Object_143E09540* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (!pArg2)
    {
        LogWrite("\"LeaderboardInfoRequest\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\LeaderboardInfoRequest.cpp", 46, "InternalCallback: success.");
        Object_143E09540_1* pLocal1 = (Object_143E09540_1*)sub_0000000143DEB350(&pArg1->n08);
        Object_143E09540_7* pLocal2 = (Object_143E09540_7*)sub_0000000143DEA3C0(&pArg1->n40);
        if (pLocal1 && pLocal2)
        {
            bool nLocal3 = pLocal1->n40 > 0;
            void* pLocal4 = sub_0000000143E0BC70(pArg4);
            void* pLocal5;
            sub_0000000143E0BB40(pLocal4, &pLocal5);
            void* pLocal6;
            sub_0000000143E0BBE0(pLocal4, &pLocal6);
            for (; sub_0000000143E0B0C0(&pLocal5, &pLocal6); sub_0000000143E0B130(&pLocal5))
            {
                void* pLocal7 = sub_0000000143E0B110(&pLocal5);
                Object_143E09540_2 tLocal8;
                D2Value1414FAA90Strc(&tLocal8, sub_0000000143E0BC50(pLocal7));
                unsigned char nLocal10;
                Object_143E09540_3 tLocal9;
                String_143E5C680(&tLocal9, (void const*)"seasonid-", (unsigned long long)Allocator_143E5C680(&nLocal10));
                void* pLocal11 = sub_00000001404819E0((Object_1404819E0*)(&tLocal8), (Object_1404819E0_1*)(&tLocal9), 0);
#line 60 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\LeaderboardInfoRequest.cpp"
                if (BC_VERIFY_VALUE_WITH(pLocal11 != (void*)-1, "substringLoc != blz::string::npos", "\"LeaderboardInfoRequest: InternalCallback: Failed to parse leaderboard ID: missing season ID.\"", sub_0000000143E0A240, "LeaderboardInfoRequest: InternalCallback: Failed to parse leaderboard ID: missing season ID."))
                {
                    Object_143E09540_4 tLocal12;
                    substr(&tLocal8, &tLocal12, pLocal11, (void*)0xFFFFFFFFFFFFFFFFULL);
                    Object_143E09540_6* pLocal13 = (Object_143E09540_6*)sub_000000014033E540((Object_14033E540*)(&tLocal12), (void*)"-", 0);
                    void* pLocal14 = sub_000000014033E540((Object_14033E540*)(&tLocal12), (void*)".", 0);
                    Object_143E09540_5 tLocal16;
                    int nLocal15 = sub_000000014376F3C0(substr(&tLocal12, &tLocal16, &pLocal13->n01, pLocal14), 0, 10);
                    FreeBuffer(*(Buffer*)(&tLocal16));
                    if (nLocal3)
                    {
                        if (!sub_0000000143E0BDD0(&pLocal2->n30))
                        {
                            Object_143E09540_8* pLocal17 = (Object_143E09540_8*)sub_0000000143E0A910(&pLocal2->n30);
                            pLocal17->p00 = (void*)(long long)nLocal15;
                        }
                    }
                    else
                    {
                        while ((void*)(long long)nLocal15 > sub_0000000143E0BDD0(&pLocal2->n30))
                        {
                            Object_143E09540_9* pLocal18 = (Object_143E09540_9*)sub_0000000143E0A910(&pLocal2->n30);
                            pLocal18->p00 = sub_0000000143E0BDD0(&pLocal2->n30);
                        }
                    }
                    pLocal11 = sub_000000014033E540((Object_14033E540*)(&tLocal8), (void*)"~", 0);
#line 96 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\LeaderboardInfoRequest.cpp"
                    if (BC_VERIFY_VALUE_WITH(pLocal11 != (void*)-1, "substringLoc != blz::string::npos", "\"LeaderboardInfoRequest: InternalCallback: Failed to parse leaderboard ID: missing rule ID.\"", sub_00000001416F8480, "LeaderboardInfoRequest: InternalCallback: Failed to parse leaderboard ID: missing rule ID."))
                    {
                        Object_143E09540_10 tLocal19;
                        substr(&tLocal8, &tLocal19, 0, pLocal11);
                        int nLocal20 = nLocal3 ? 0 : nLocal15 - 1;
                        Object_143E09540_11 tLocal21;
                        unsigned char nLocal22;
                        String_143E5C680(&tLocal21, (void const*)"class-", (unsigned long long)Allocator_143E5C680(&nLocal22));
                        pLocal11 = sub_00000001404819E0((Object_1404819E0*)(&tLocal8), (Object_1404819E0_1*)(&tLocal21), 0);
                        if (pLocal11 != (void*)-1)
                        {
                            void* pLocal23 = &pLocal2->n30;
                            sub_0000000143E0B090(&((Object_143E09540_12*)sub_0000000143CD7530(pLocal23, (void*)(long long)nLocal20))->n38, &tLocal19);
                        }
                        else
                        {
                            void* pLocal24 = &pLocal2->n30;
                            sub_0000000143E0B090(&((Object_143E09540_12*)sub_0000000143CD7530(pLocal24, (void*)(long long)nLocal20))->n08, &tLocal19);
                        }
                        FreeBuffer(*(Buffer*)(&tLocal21));
                        FreeBuffer(*(Buffer*)(&tLocal19));
                    }
                    FreeBuffer(*(Buffer*)(&tLocal12));
                }
                FreeBuffer(*(Buffer*)(&tLocal9));
                FreeBuffer(*(Buffer*)(&tLocal8));
            }
        }
        else
        {
            LogWrite("\"LeaderboardInfoRequest\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\LeaderboardInfoRequest.cpp", 119, "InternalCallback: Could not reinterpret request or result. Was TriggerInternal called?");
        }
    }
    else
    {
        LogWrite("\"LeaderboardInfoRequest\"", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\LeaderboardInfoRequest.cpp", 124, "InternalCallback: failure. code: %u, msg: %s", pArg2, pArg3);
        ((Object_143E09540_13*)sub_0000000143DEA230(&pArg1->n40))->p10 = pArg2;
        ((Object_143E09540_13*)sub_0000000143DEA230(&pArg1->n40))->p18 = pArg3;
        ((Object_143E09540_13*)sub_0000000143DEA230(&pArg1->n40))->n28 = 18;
    }
    pArg1->n18 = 3;
}
