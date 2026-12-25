// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C7D4F0;
struct Object_143C81DF0_1;
struct Object_143D251C0;
struct Object_143D251C0_3;
struct Object_143D3E990;
struct Object_143D432A0;
struct Object_143D432A0_1;
struct Object_143D432A0_2;
struct Object_143D432A0_3;
struct Object_143D432A0_4;
struct Object_143D432A0_5;
struct Object_143D432A0_6;
struct Object_143D432A0_7;
struct Object_143D432A0_8;
struct Object_143D432A0_9;
struct Object_143D432A0_10;
struct Object_143D432A0_11;
struct Object_143D432A0
{
    void* _unk0x00[2];
};
struct Object_143D432A0_1
{
    void* _unk0x00[4];
    int _unk0x20;
    int n24;                            // 0x24
    void* _unk0x28[1];
};
struct Object_143D432A0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1E187];
    unsigned char n1E188;               // at 0x1E188
    char _unk0x1E189[0xB598F];
    unsigned char nD3B18;               // at 0xD3B18
    char _unk0xD3B19[0x4257FF];
    void* p4F9318;                      // at 0x4F9318
    unsigned char n4F9320;              // at 0x4F9320
    char _unk0x4F9321[0x48F];
    unsigned long long n4F97B0;         // at 0x4F97B0
};
struct Object_143D432A0_3
{
    Object_143D432A0_2* p00;            // 0x00
};
struct Object_143D432A0_4
{
    void* _unk0x00[2];
};
struct Object_143D432A0_5
{
    long long _unk0x00[36];
};
struct Object_143D432A0_6
{
    void* _unk0x00[5];
};
struct Object_143D432A0_7
{
    void* p00;                          // 0x00
    char _unk0x08[0xD];
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
    char _unk0x17[0x59];
    unsigned char n70;                  // 0x70
};
struct Object_143D432A0_8
{
    void* p00;                          // 0x00
};
struct Object_143D432A0_9
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_143D432A0_10
{
    void* _unk0x00[10];
};
struct Object_143D432A0_11
{
    void* p00;                          // 0x00
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_000000014862E210[];   // 0x000000014862E210
extern char g_000000014862E2D0[];   // 0x000000014862E2D0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001403FBB10(void*);   // 0x00000001403FBB10
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143C7D510(void*);   // 0x0000000143C7D510
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143C81DF0(Object_143C81DF0_1*, void*, void*);   // 0x0000000143C81DF0
void* sub_0000000143C97150(void*, void*, void*);   // 0x0000000143C97150
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000143D251C0(Object_143D251C0_3*, void*, void**, unsigned char, Object_143D251C0*);   // 0x0000000143D251C0
void* sub_0000000143D3E990(Object_143D3E990*, void*, int, unsigned char);   // 0x0000000143D3E990
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42390(void*, void*);   // 0x0000000143D42390
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143D4BEA0(void*);   // 0x0000000143D4BEA0
bool sub_0000000143D4C980(void*);   // 0x0000000143D4C980
void sub_0000000143D4D080(void*);   // 0x0000000143D4D080
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143D4D890(void*);   // 0x0000000143D4D890

// 0x0000000143D432A0
void sub_0000000143D432A0(Object_143D432A0_3* pArg1, int nArg2)
{
    Object_143D432A0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_000000014862E210, 1);
    if (nArg2)
    {
        LogWrite("BGSAccountStorage", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 1013, "Failed to subscribe to game account handles due to error: %u", nArg2);
    }
    Object_143D432A0_1 tLocal2;
    sub_0000000143D3E990((Object_143D3E990*)(&tLocal2), &pArg1->p00->n00, 1, 1);
    Object_143D432A0_4 tLocal3;
    tracy::ZoneScoped(&tLocal3, g_000000014862E2D0, 1);
    sub_0000000143D4D080(&tLocal2);
    sub_000000014033AAB0(&tLocal3);
    Object_143D432A0_5 tLocal4;
    sub_00000001403FBB10(&tLocal4);
    sub_00000001404109E0(&tLocal4, (void*)"Presence Subscribed");
    if (!nArg2)
    {
        unsigned long long nLocal5 = 0;
        for (; (void*)nLocal5 < sub_0000000143D4D890(&pArg1->p00->n4F9320); ++nLocal5)
        {
            void* pLocal6 = pArg1->p00;
            void* pLocal7 = &pArg1->p00->n4F9320;
            void* pLocal8 = sub_0000000143D42390(pLocal7, (void*)nLocal5);
            void* pLocal9;
            void* pLocal10;
            if (sub_0000000143D251C0((Object_143D251C0_3*)pLocal6, pLocal8, &pLocal9, 0, (Object_143D251C0*)(&tLocal2)) && (pLocal10 = &pArg1->p00->n1E188, sub_0000000143D4C980(sub_0000000143D42310(pLocal10, pLocal9))))
            {
                Object_143D432A0_6 tLocal11;
                InlineString16(&tLocal11);
                void* pLocal12 = &pArg1->p00->n1E188;
                void* pLocal15;
                void* pLocal14;
                void* pLocal13;
                if (sub_00000001406011D0(&((Object_143D432A0_7*)sub_0000000143D42830(sub_0000000143D42310(pLocal12, pLocal9)))->n70) && (pLocal13 = &pArg1->p00->nD3B18, pLocal14 = &pArg1->p00->n1E188, pLocal15 = ((Object_143D432A0_8*)sub_00000001404B67A0(&((Object_143D432A0_7*)sub_0000000143D42830(sub_0000000143D42310(pLocal14, pLocal9)))->n70))->p00, sub_0000000143C7D4F0((Object_143C7D4F0*)sub_0000000143D42290(pLocal13, pLocal15))))
                {
                    void* pLocal16 = &pArg1->p00->nD3B18;
                    void* pLocal17 = &pArg1->p00->n1E188;
                    void* pLocal18 = ((Object_143D432A0_8*)sub_00000001404B67A0(&((Object_143D432A0_7*)sub_0000000143D42830(sub_0000000143D42310(pLocal17, pLocal9)))->n70))->p00;
                    void* pLocal19 = &((Object_143D432A0_9*)sub_0000000143C7D510(sub_0000000143D42290(pLocal16, pLocal18)))->n88;
                    Object_143D432A0_10 tLocal21;
                    void* pLocal20 = c_str(sub_0000000143C97150(pLocal19, &tLocal21, gszEmptyAssertText));
                    void* pLocal22 = &pArg1->p00->n1E188;
                    void* pLocal23 = ((Object_143D432A0_7*)sub_0000000143D42830(sub_0000000143D42310(pLocal22, pLocal9)))->p00;
                    sub_000000014033DA40(&tLocal4, (void*)"\n  %llu (%s)", pLocal23, pLocal20);
                    sub_00000001415A0560(&tLocal21);
                }
                else
                {
                    void* pLocal24 = &pArg1->p00->n1E188;
                    sub_000000014033DA40(&tLocal4, (void*)"\n  %llu", ((Object_143D432A0_7*)sub_0000000143D42830(sub_0000000143D42310(pLocal24, pLocal9)))->p00);
                }
                tLocal2.n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x416), 0);
                void* pLocal25 = &pArg1->p00->n1E188;
                ((Object_143D432A0_7*)sub_0000000143D42830(sub_0000000143D42310(pLocal25, pLocal9)))->n15 = 1;
                void* pLocal26 = &pArg1->p00->n1E188;
                ((Object_143D432A0_7*)sub_0000000143D42830(sub_0000000143D42310(pLocal26, pLocal9)))->n16 = 0;
                ++pArg1->p00->n4F97B0;
                FreeBuffer(*(Buffer*)(&tLocal11));
            }
        }
    }
    void* pLocal27 = pArg1->p00;
    sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal27, 0, &tLocal4);
    sub_0000000143D4BEA0(&pArg1->p00->n4F9320);
    void* pLocal29;
    void* pLocal28 = ((Object_143D432A0_11*)sub_00000001403981F0(&pLocal29))->p00;
    pArg1->p00->p4F9318 = pLocal28;
    ((Inner_141321170*)(&tLocal4))->Inner_141321170::~Inner_141321170();
    sub_0000000143C7C260(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
