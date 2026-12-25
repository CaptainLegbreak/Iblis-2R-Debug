// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001406BC9C0(D2AssertSite*, const char*, ...);   // 0x00000001406BC9C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406BC9C0(&site, message); }() && (__debugbreak(), 0))))

struct Buffer;
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct Object_143DCE2C0_1;
struct Object_143DF64F0;
struct Object_143DF6970;
struct Object_143DF7C00;
struct Object_143DF85D0;
struct sub_0000000143CA1600_Record;
struct Object_143DF5370;
struct Object_143DF5370_1;
struct Object_143DF5370_2;
struct Object_143DF5370_3;
struct Object_143DF5370_4;
struct Object_143DF5370_5;
struct Object_143DF5370_6;
struct Object_143DF5370_7;
struct Object_143DF5370_8;
struct Object_143DF5370_9;
struct Object_143DF5370_10;
struct Object_143DF5370_11;
struct Object_143DF5370
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
    char _unk0x1C[0x34];
    unsigned char n50;                  // 0x50
};
struct Object_143DF5370_1
{
    char _unk0x00[0xB2A];
    unsigned char nB2A;                 // 0xB2A
};
struct Object_143DF5370_2
{
    long long _unk0x00[5];
};
struct Object_143DF5370_3
{
    char _unk0x00[0x50FD98];
    void* p50FD98;                      // 0x50FD98
    char _unk0x50FDA0[0x70];
    unsigned char n50FE10;              // 0x50FE10
};
struct Object_143DF5370_4
{
    long long _unk0x00[5];
};
struct Object_143DF5370_5
{
    void* _unk0x00[3];
};
struct Object_143DF5370_6
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x7];
    void* p48;                          // 0x48
    int n50;                            // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    unsigned short nB0;                 // 0xB0
    unsigned char nB2;                  // 0xB2
    char _unk0xB3[0x1];
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
};
struct Object_143DF5370_7
{
    long long _unk0x00[20];
};
struct Object_143DF5370_8
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_143DF5370_9
{
    void* _unk0x00[2];
};
struct Object_143DF5370_10
{
    void* _unk0x00[3];
};
struct Object_143DF5370_11
{
    void* _unk0x00[2];
};

namespace classic {
namespace protocol {
namespace external {
namespace v1 {
namespace game_management {
struct GameListRequest
{
    GameListRequest();   // 0x0000000145403B40
    ~GameListRequest();   // 0x0000000145403BC0
    void* _unk0x00[1];
};
}
}
}
}
}
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void* sub_000000014055BEA0(void*);   // 0x000000014055BEA0
void sub_000000014055D760(void*);   // 0x000000014055D760
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_00000001405D9D00(void*, void*);   // 0x00000001405D9D00
bool sub_00000001405DA5E0(void*);   // 0x00000001405DA5E0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143DCE2C0(Object_143DCE2C0_1*, void*);   // 0x0000000143DCE2C0
void sub_0000000143DCE810(void*, void*);   // 0x0000000143DCE810
void sub_0000000143DCF6D0(void*);   // 0x0000000143DCF6D0
void* sub_0000000143DEB350(void*);   // 0x0000000143DEB350
void sub_0000000143DF64F0(Object_143DF64F0*, void*, void*);   // 0x0000000143DF64F0
void* sub_0000000143DF6970(Object_143DF6970*, void*, void*);   // 0x0000000143DF6970
void sub_0000000143DF6DF0(void*);   // 0x0000000143DF6DF0
void* sub_0000000143DF6FC0(void*, void*);   // 0x0000000143DF6FC0
void sub_0000000143DF7C00(Object_143DF7C00*, int);   // 0x0000000143DF7C00
void* sub_0000000143DF7C40(void*);   // 0x0000000143DF7C40
void* sub_0000000143DF7CC0(void*);   // 0x0000000143DF7CC0
void* sub_0000000143DF7DD0(void*);   // 0x0000000143DF7DD0
void sub_0000000143DF8030(void*, int);   // 0x0000000143DF8030
void sub_0000000143DF8070(void*, void*);   // 0x0000000143DF8070
void sub_0000000143DF80B0(void*, int);   // 0x0000000143DF80B0
void sub_0000000143DF80F0(void*, void*);   // 0x0000000143DF80F0
void sub_0000000143DF81A0(void*, int);   // 0x0000000143DF81A0
void sub_0000000143DF81E0(void*, int);   // 0x0000000143DF81E0
void sub_0000000143DF8220(void*, int);   // 0x0000000143DF8220
void sub_0000000143DF8260(void*, int);   // 0x0000000143DF8260
void sub_0000000143DF8520(void*, void*);   // 0x0000000143DF8520
void sub_0000000143DF85D0(Object_143DF85D0*, unsigned char);   // 0x0000000143DF85D0

// 0x0000000143DF5370
void sub_0000000143DF5370(Object_143DF5370* pArg1, void* pArg2, void* pArg3)
{
    if (pArg1->n18 == 1)
    {
        Object_143DF5370_6* pLocal1 = (Object_143DF5370_6*)sub_0000000143DEB350(&pArg1->n08);
        unsigned char nLocal3;
        void* pLocal2 = Allocator_143E5C680(&nLocal3);
        void* pLocal4 = &((Object_143DF5370_1*)GetGlobalInitParams())->nB2A;
        Object_143DF5370_2 tLocal5;
        String_143E5C680(&tLocal5, pLocal4, (unsigned long long)pLocal2);
        if (sub_00000001403975D0(&tLocal5))
        {
            void* pLocal6 = &((Object_143DF5370_3*)sub_0000000143CA1600())->n50FE10;
            Object_143DF5370_4 tLocal7;
            String_000000014005D040(&tLocal5, sub_0000000143DCE2C0((Object_143DCE2C0_1*)pLocal6, &tLocal7));
            FreeBuffer(*(Buffer*)(&tLocal7));
        }
        void* pLocal8 = &((Object_143DF5370_3*)sub_0000000143CA1600())->n50FE10;
        Object_143DF5370_5 tLocal9;
        sub_0000000143DCE810(pLocal8, &tLocal9);
        unsigned long long nLocal10 = 0;
        int aLocal11[3];
        __stosb((unsigned char*)aLocal11, 0, 12);
        int nLocal12 = 0;
        for (; nLocal12 < 3; ++nLocal12)
        {
            if (pLocal1->nB4 & 1 << nLocal12)
            {
                aLocal11[nLocal10] = nLocal12;
                ++nLocal10;
            }
        }
        Object_143DF5370_7 tLocal13;
        ((classic::protocol::external::v1::game_management::GameListRequest*)(&tLocal13))->classic::protocol::external::v1::game_management::GameListRequest::GameListRequest();
        sub_0000000143DF8070(&tLocal13, pLocal1->p48);
        sub_0000000143DF8220(&tLocal13, pLocal1->n50);
        sub_0000000143DF80F0(&tLocal13, &pLocal1->n58);
        sub_0000000143DF8030(&tLocal13, pLocal1->nB0);
        sub_0000000143DF80B0(&tLocal13, pLocal1->nB2);
        sub_0000000143DF8520(&tLocal13, &tLocal5);
        sub_0000000143DF81A0(&tLocal13, aLocal11[0]);
        sub_0000000143DF81E0(&tLocal13, pLocal1->nB8);
        unsigned int nLocal14 = 1;
        for (; (unsigned long long)nLocal14 < nLocal10; ++nLocal14)
        {
            sub_0000000143DF7C00((Object_143DF7C00*)(&tLocal13), aLocal11[nLocal14]);
        }
        void* pLocal15 = &tLocal9;
        Object_143DF5370_8* pLocal16 = (Object_143DF5370_8*)sub_0000000143DF7CC0(pLocal15);
        void* pLocal17 = sub_0000000143DF7DD0(pLocal15);
        for (; pLocal16 != pLocal17; pLocal16 = (Object_143DF5370_8*)(&pLocal16->n48))
        {
            void* pLocal18 = pLocal16;
            void* pLocal19 = sub_0000000143DF7C40(&tLocal13);
            sub_0000000143DF6FC0(pLocal19, pLocal18);
        }
        switch (pLocal1->nBC)
        {
        case -1:
            break;
        case 0:
            sub_0000000143DF85D0((Object_143DF85D0*)(&tLocal13), 0);
            break;
        case 1:
            sub_0000000143DF85D0((Object_143DF85D0*)(&tLocal13), 1);
            break;
        default:
#line 138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\ListGamesRequest.cpp"
            D2_ASSERT_TEXT_MESSAGE(false, "false", "Invalid terror zones value");
        }
        sub_0000000143DF8260(&tLocal13, pLocal1->n40);
        if (!sub_00000001405DA5E0(&pArg1->n50))
        {
            Object_143DF5370_9 tLocal20;
            sub_00000001405D9D00(&pArg1->n50, sub_000000014055BEA0(&tLocal20));
            sub_000000014055D760(&tLocal20);
        }
        void* pLocal21 = ((Object_143DF5370_3*)sub_0000000143CA1600())->p50FD98;
        Object_143DF5370_10 tLocal23;
        Object_143DF5370_11 tLocal24;
        void* pLocal22 = sub_0000000143DF6970((Object_143DF6970*)(&tLocal23), sub_00000001405D4C70(&tLocal24, &pArg1->n50, 0), pArg1);
        sub_0000000143DF64F0((Object_143DF64F0*)pLocal21, &tLocal13, pLocal22);
        sub_0000000143DF6DF0(&tLocal23);
        sub_00000001405D99E0(&tLocal24);
        pArg1->n18 = 2;
        ((classic::protocol::external::v1::game_management::GameListRequest*)(&tLocal13))->classic::protocol::external::v1::game_management::GameListRequest::~GameListRequest();
        sub_0000000143DCF6D0(&tLocal9);
        FreeBuffer(*(Buffer*)(&tLocal5));
    }
}
