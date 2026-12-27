// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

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

struct D2AssertSite;
struct D2DataTablesStrc;
struct Object_140930800;
struct Object_140930800_1;
struct Object_140930800_2;
struct Object_140930800_3;
struct Object_140930800_4;
struct Object_140930800_5;
struct Object_140930800_6;
struct Object_140930800_7;
struct Object_140930800_8;
struct Object_140930800_9;
struct Object_140930800_10;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct Object_140930800
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x1F];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0xB7];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x17];
    void* p2A8;                         // 0x2A8
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x17];
    long long a2C8[43];
    unsigned char n420;                 // 0x420
    char _unk0x421[0x17];
    unsigned char n438;                 // 0x438
    char _unk0x439[0x17];
    unsigned char n450;                 // 0x450
    char _unk0x451[0x17];
    unsigned char n468;                 // 0x468
    char _unk0x469[0x17];
    unsigned char n480;                 // 0x480
    char _unk0x481[0x17];
    unsigned char n498;                 // 0x498
    char _unk0x499[0x17];
    unsigned char n4B0;                 // 0x4B0
    char _unk0x4B1[0x17];
    unsigned char n4C8;                 // 0x4C8
    char _unk0x4C9[0x2F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0x86F];
    unsigned char nD68;                 // 0xD68
    char _unk0xD69[0x3CF];
    unsigned char n1138;                // 0x1138
    char _unk0x1139[0xE7];
    unsigned char n1220;                // 0x1220
    char _unk0x1221[0x4F];
    unsigned char n1270;                // 0x1270
    char _unk0x1271[0xCF];
    unsigned char n1340;                // 0x1340
};
struct Object_140930800_1
{
    void* _unk0x00[3];
};
struct Object_140930800_2
{
    char _unk0x00[0x1F];
    unsigned char n1F;                  // 0x1F
};
struct Object_140930800_3
{
    void* _unk0x00[3];
};
struct Object_140930800_4
{
    void* _unk0x00[3];
};
struct Object_140930800_5
{
    void* _unk0x00[3];
};
struct Object_140930800_6
{
    void* _unk0x00[3];
};
struct Object_140930800_7
{
    void* _unk0x00[3];
};
struct Object_140930800_8
{
    void* _unk0x00[3];
};
struct Object_140930800_9
{
    void* _unk0x00[3];
};
struct Object_140930800_10
{
    void* _unk0x00[3];
};

bool sub_00000001403EA500(D2AssertSite*, const char*);   // 0x00000001403EA500
// iblis: differs the variables are handed on by their address
void sub_000000014041C640(void*);   // 0x000000014041C640
void sub_000000014041C800(void*, void*);   // 0x000000014041C800
bool sub_00000001405581D0(D2AssertSite*, const char*);   // 0x00000001405581D0
// iblis: differs the variables are handed on by their address
void* sub_00000001405780A0(void*);   // 0x00000001405780A0
void* sub_0000000140867EE0(void*, void*);   // 0x0000000140867EE0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_00000001409304F0(unsigned char, void*, int);   // 0x00000001409304F0
void* sub_00000001409305E0(void*, unsigned char, int);   // 0x00000001409305E0
void* sub_0000000140930700(void*, unsigned char, int);   // 0x0000000140930700
void* sub_000000014093CB10(void*, unsigned char, void*, void*);   // 0x000000014093CB10
void sub_0000000140947F30(void*);   // 0x0000000140947F30
void sub_0000000140949AD0(void*, void*);   // 0x0000000140949AD0
void sub_000000014095BC50(void*, void*);   // 0x000000014095BC50
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140930800
void DATATBLS_LoadStatesTxt(unsigned char nArg1)
{
    Object_140930800* pLocal1 = (Object_140930800*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"state", 17, 0, 0, &pLocal1->p2A8},
        {"group", 3, 0, 30, nullptr},
        {"nosend", 29, 0, 16, nullptr},
        {"hide", 29, 2, 16, nullptr},
        {"hidedead", 29, 3, 16, nullptr},
        {"transform", 29, 4, 16, nullptr},
        {"aura", 29, 1, 16, nullptr},
        {"pgsv", 29, 5, 16, nullptr},
        {"active", 29, 6, 16, nullptr},
        {"remhit", 29, 7, 16, nullptr},
        {"damblue", 29, 8, 16, nullptr},
        {"damred", 29, 9, 16, nullptr},
        {"attblue", 29, 10, 16, nullptr},
        {"attred", 29, 11, 16, nullptr},
        {"curse", 29, 12, 16, nullptr},
        {"curable", 29, 13, 16, nullptr},
        {"plrstaydeath", 29, 14, 16, nullptr},
        {"monstaydeath", 29, 15, 16, nullptr},
        {"bossstaydeath", 29, 16, 16, nullptr},
        {"disguise", 29, 17, 16, nullptr},
        {"bossinv", 29, 38, 16, nullptr},
        {"meleeonly", 29, 39, 16, nullptr},
        {"restrict", 29, 18, 16, nullptr},
        {"blue", 29, 19, 16, nullptr},
        {"armblue", 29, 20, 16, nullptr},
        {"rfblue", 29, 21, 16, nullptr},
        {"rcblue", 29, 22, 16, nullptr},
        {"rlblue", 29, 23, 16, nullptr},
        {"rpblue", 29, 24, 16, nullptr},
        {"stambarblue", 29, 25, 16, nullptr},
        {"armred", 29, 26, 16, nullptr},
        {"rfred", 29, 27, 16, nullptr},
        {"rcred", 29, 28, 16, nullptr},
        {"rlred", 29, 29, 16, nullptr},
        {"rpred", 29, 30, 16, nullptr},
        {"exp", 29, 31, 16, nullptr},
        {"shatter", 29, 32, 16, nullptr},
        {"life", 29, 33, 16, nullptr},
        {"udead", 29, 34, 16, nullptr},
        {"green", 29, 35, 16, nullptr},
        {"nooverlays", 29, 36, 16, nullptr},
        {"notondead", 29, 40, 16, nullptr},
        {"noclear", 29, 37, 16, nullptr},
        {"overlay1", 22, 0, 2, &pLocal1->n1220},
        {"overlay2", 22, 0, 4, &pLocal1->n1220},
        {"overlay3", 22, 0, 6, &pLocal1->n1220},
        {"overlay4", 22, 0, 8, &pLocal1->n1220},
        {"pgsvoverlay", 22, 0, 14, &pLocal1->n1220},
        {"castoverlay", 22, 0, 10, &pLocal1->n1220},
        {"removerlay", 22, 0, 12, &pLocal1->n1220},
        {"stat", 22, 0, 24, &pLocal1->n1270},
        {"setfunc", 3, 0, 26, nullptr},
        {"remfunc", 3, 0, 28, nullptr},
        {"missile", 22, 0, 58, &pLocal1->n1138},
        {"skill", 22, 0, 56, &pLocal1->n1B8},
        {"colorpri", 4, 0, 32, nullptr},
        {"colorshift", 4, 0, 33, nullptr},
        {"light-r", 4, 0, 34, nullptr},
        {"light-g", 4, 0, 35, nullptr},
        {"light-b", 4, 0, 36, nullptr},
        {"onsound", 22, 0, 38, &pLocal1->n4F8},
        {"offsound", 22, 0, 40, &pLocal1->n4F8},
        {"itemtype", 15, 0, 42, &pLocal1->n1340},
        {"itemtrans", 13, 0, 44, &pLocal1->nD68},
        {"gfxtype", 4, 0, 45, nullptr},
        {"gfxclass", 3, 0, 46, nullptr},
        {"cltevent", 22, 0, 48, &pLocal1->n1D8},
        {"clteventfunc", 3, 0, 50, nullptr},
        {"cltactivefunc", 3, 0, 52, nullptr},
        {"srvactivefunc", 3, 0, 54, nullptr},
        {"canstack", 4, 0, 60, nullptr},
        {"sunderfull", 29, 41, 16, nullptr},
        {"sunder-res-reduce", 29, 42, 16, nullptr},
        {"vfxweaponstate", 2, 0, 64, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p2A8 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x63C);
    Object_140930800_1 tLocal2;
    sub_0000000140949AD0(&pLocal1->n290, sub_000000014093CB10(&tLocal2, nArg1, (void*)"states", aLocal3));
    sub_0000000140947F30(&tLocal2);
#line 1598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    BC_VERIFY_WITH(sub_00000001405780A0(&pLocal1->n290) <= (void*)511, "dataTable->statesTbl.size() <= MAX_STATES", "\"Exceeded maximum allowable number of states\"", sub_00000001405581D0, "Exceeded maximum allowable number of states");
#line 1599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    BC_VERIFY_WITH(sub_00000001405780A0(&pLocal1->n290) < (void*)512, "dataTable->statesTbl.size() < MAX_STATE_BLOCKS * 32", "\"Exceeded maximum allowable number of states (block size)\"", sub_00000001403EA500, "Exceeded maximum allowable number of states (block size)");
    int nLocal4 = sub_0000000140382210((unsigned long long)((void*)((unsigned long long)(&((Object_140930800_2*)sub_00000001405780A0(&pLocal1->n290))->n1F) / 32)));
    void* pLocal5 = &pLocal1->n2B0;
    sub_000000014095BC50(pLocal5, (void*)(long long)(nLocal4 * 43));
    int nLocal6 = 0;
    for (; nLocal6 < 43; ++nLocal6)
    {
        void* pLocal7 = &pLocal1->n2B0;
        pLocal1->a2C8[nLocal6] = (long long)sub_0000000140867EE0(pLocal7, (void*)(long long)(nLocal6 * nLocal4));
        sub_00000001409304F0(nArg1, (void*)pLocal1->a2C8[nLocal6], nLocal6);
    }
    Object_140930800_3 tLocal8;
    sub_000000014041C800(&pLocal1->n420, sub_00000001409305E0(&tLocal8, nArg1, 5));
    sub_000000014041C640(&tLocal8);
    Object_140930800_4 tLocal9;
    sub_000000014041C800(&pLocal1->n438, sub_00000001409305E0(&tLocal9, nArg1, 12));
    sub_000000014041C640(&tLocal9);
    Object_140930800_5 tLocal10;
    sub_000000014041C800(&pLocal1->n450, sub_00000001409305E0(&tLocal10, nArg1, 13));
    sub_000000014041C640(&tLocal10);
    Object_140930800_6 tLocal11;
    sub_000000014041C800(&pLocal1->n468, sub_00000001409305E0(&tLocal11, nArg1, 17));
    sub_000000014041C640(&tLocal11);
    Object_140930800_7 tLocal12;
    sub_000000014041C800(&pLocal1->n480, sub_00000001409305E0(&tLocal12, nArg1, 18));
    sub_000000014041C640(&tLocal12);
    Object_140930800_8 tLocal13;
    sub_000000014041C800(&pLocal1->n498, sub_00000001409305E0(&tLocal13, nArg1, 6));
    sub_000000014041C640(&tLocal13);
    Object_140930800_9 tLocal14;
    sub_000000014041C800(&pLocal1->n4B0, sub_0000000140930700(&tLocal14, nArg1, 42));
    sub_000000014041C640(&tLocal14);
    Object_140930800_10 tLocal15;
    sub_000000014041C800(&pLocal1->n4C8, sub_0000000140930700(&tLocal15, nArg1, 64));
    sub_000000014041C640(&tLocal15);
}
