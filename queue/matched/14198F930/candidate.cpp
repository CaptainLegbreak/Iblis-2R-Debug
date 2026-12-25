// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The check that stays in every build: the same record under another title, and 2 where an assert has true.
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Object_14033A3B0;
struct Object_1419869C0;
struct Object_1419869C0_2;
struct Object_1419869C0_5;
struct Object_141986FD0;
struct Object_141990E20;
struct Object_1419A9070_1;
struct Object_1419A9070_2;
struct Object_14198F930;
struct Object_14198F930_1;
struct Object_14198F930_2;
struct Object_14198F930_3;
struct Object_14198F930_4;
struct Object_14198F930_5;
struct Object_14198F930_6;
struct Object_14198F930_7;
struct Object_14198F930_8;
struct Object_14198F930_9;
struct Object_14198F930
{
    void* _unk0x00[2];
};
struct Object_14198F930_1
{
    Object_14198F930_2* p00;            // 0x00
};
struct Object_14198F930_2
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xE7];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0x7];
    unsigned long long n1B8;            // 0x1B8
    void* p1C0;                         // 0x1C0
};
struct Object_14198F930_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
};
struct Object_14198F930_4
{
    void* _unk0x00[26];
};
struct Object_14198F930_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_14198F930_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14198F930_7
{
    long long _unk0x00[2];
};
struct Object_14198F930_8
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[2];
};
struct Object_14198F930_9
{
    long long _unk0x00[26];
};

extern char g_000000014600D148[];   // 0x000000014600D148
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_00000001410E12C0(void**, int);   // 0x00000001410E12C0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_0000000141985490(void*);   // 0x0000000141985490
void AsyncOpCallback(int, void*);   // 0x00000001419868E0
bool sub_00000001419869C0(Object_1419869C0*, Object_1419869C0_5*, void*, Object_1419869C0_2*, int);   // 0x00000001419869C0
// iblis: differs the caller passes 4 bytes
bool sub_0000000141986FD0(Object_141986FD0*);   // 0x0000000141986FD0
void sub_0000000141989930(void*, void*, void*, int, unsigned char);   // 0x0000000141989930
void sub_0000000141989BC0(void*, void*, void*, int, unsigned char);   // 0x0000000141989BC0
void* sub_000000014198A1D0(void*);   // 0x000000014198A1D0
bool sub_000000014198AA60(void*, void*, void*, int, int);   // 0x000000014198AA60
int sub_000000014198ABB0(void*, void*, int);   // 0x000000014198ABB0
void sub_000000014198ACC0(void*, void*, int);   // 0x000000014198ACC0
void* sub_000000014198C340(void*, void*);   // 0x000000014198C340
void* sub_000000014198C500(void*, void*);   // 0x000000014198C500
void sub_000000014198DB20(void*);   // 0x000000014198DB20
void sub_000000014198DB50(void*);   // 0x000000014198DB50
void* sub_000000014198E690(void*, void*);   // 0x000000014198E690
void* sub_000000014198EC90(void*);   // 0x000000014198EC90
bool sub_0000000141990E20(Object_141990E20*);   // 0x0000000141990E20
int sub_00000001419910D0(void*);   // 0x00000001419910D0
void sub_00000001419A8F50(void*);   // 0x00000001419A8F50
void* sub_00000001419A9070(Object_1419A9070_1*, Object_1419A9070_2*, void*, void*, int, void*);   // 0x00000001419A9070

// 0x000000014198F930
void sub_000000014198F930(Object_14198F930_1* pArg1, Object_14198F930_3* pArg2)
{
    Object_14198F930 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_000000014600D148, 1);
    bool nLocal2 = 0.800000012f > (float)(unsigned long long)sub_00000001410E12C0((void**)(&pArg1->p00->n1B0), 0) / (float)(unsigned long long)pArg1->p00->p1C0;
    if (!nLocal2)
    {
        sub_0000000141986FD0((Object_141986FD0*)(&pArg1->p00->n48));
    }
    else
    {
        nLocal2 = (unsigned long long)(unsigned int)sub_00000001419910D0(&pArg1->p00->nC8) < pArg1->p00->n1B8;
    }
    if (!nLocal2)
    {
        if (sub_0000000141990E20((Object_141990E20*)sub_000000014049A420(&pArg2->n00)))
        {
            void* pLocal3 = sub_0000000141974FF0();
            Object_14198F930_4 tLocal5;
            void* pLocal4 = sub_000000014198C500(&tLocal5, pArg2);
            void* pLocal6;
            sub_0000000141989BC0(pLocal3, &pLocal6, pLocal4, 0, 2);
            sub_0000000140356950(&pLocal6);
            sub_000000014198DB50(&tLocal5);
        }
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal7 = 0;
    int nLocal8 = 1;
    if (!sub_000000014198AA60(sub_000000014049A420(&pArg2->n00), &nLocal7, &nLocal8, 5, 5))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal9 = 0;
    void* pLocal10 = pArg1->p00;
    void* pLocal11 = c_str(&pArg2->n18);
    void* pLocal12 = sub_000000014198EC90(&pArg2->n00);
    if (sub_00000001419869C0((Object_1419869C0*)pLocal10, (Object_1419869C0_5*)pLocal12, pLocal11, (Object_1419869C0_2*)(&pLocal9), 1))
    {
        Object_14198F930_5* pLocal13 = (Object_14198F930_5*)sub_000000014198A1D0(&pArg1->p00->nC8);
        sub_000000014198E690(&pLocal13->n00, &pArg2->n00);
        pLocal13->p10 = pLocal9;
        pLocal13->p18 = (void*)AsyncOpCallback;
        pLocal13->p20 = pLocal13;
        int nLocal14 = 2;
#line 353 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Streamer.cpp"
        BC_VERIFY_TEXT(sub_000000014198ABB0(sub_000000014049A420(&pArg2->n00), &nLocal14, 3) == 1, "bcAtomicExchange(args->handle->m_state, FileStreamState::Streaming, bcMemoryOrder::Release) == FileStreamState::Pending");
        int nLocal15 = pArg2->n10;
        void* pLocal16 = ((Object_14198F930_6*)sub_000000014049A420(&pArg2->n00))->p10;
        void* pLocal17 = ((Object_14198F930_6*)sub_000000014049A420(&pArg2->n00))->p08;
        void* pLocal18 = pLocal9;
        Object_14198F930_8 tLocal19;
        *(Object_14198F930_7*)(&tLocal19.n10) = *(Object_14198F930_7*)sub_00000001419A9070((Object_1419A9070_1*)(&tLocal19), (Object_1419A9070_2*)pLocal18, pLocal17, pLocal16, nLocal15, &pLocal13->p18);
    }
    else
    {
        if (pLocal9)
        {
            sub_00000001419A8F50(pLocal9);
            nLocal7 = 1;
            nLocal8 = 0;
            if (sub_000000014198AA60(sub_000000014049A420(&pArg2->n00), &nLocal7, &nLocal8, 5, 5))
            {
                void* pLocal20 = sub_0000000141974FF0();
                Object_14198F930_9 tLocal22;
                void* pLocal21 = sub_000000014198C340(&tLocal22, pArg2);
                void* pLocal23;
                sub_0000000141989930(pLocal20, &pLocal23, pLocal21, 0, 2);
                sub_0000000140356950(&pLocal23);
                sub_000000014198DB20(&tLocal22);
            }
        }
        else
        {
            int nLocal24 = 4;
            sub_000000014198ACC0(sub_000000014049A420(&pArg2->n00), &nLocal24, 3);
            sub_0000000141985490(&pArg2->n00);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
