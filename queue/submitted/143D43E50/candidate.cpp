// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D251C0;
struct Object_143D251C0_3;
struct Object_143D3E990;
struct Object_143D43E50;
struct Object_143D43E50_1;
struct Object_143D43E50_2;
struct Object_143D43E50_3;
struct Object_143D43E50_4;
struct Object_143D43E50_5;
struct Object_143D43E50_6;
struct Object_143D43E50
{
    void* _unk0x00[2];
};
struct Object_143D43E50_1
{
    void* _unk0x00[4];
    int _unk0x20;
    int n24;                            // 0x24
    void* _unk0x28[1];
};
struct Object_143D43E50_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1E187];
    unsigned char n1E188;               // at 0x1E188
    char _unk0x1E189[0x4DB18F];
    void* p4F9318;                      // at 0x4F9318
    char _unk0x4F9320[0x248];
    unsigned char n4F9568;              // at 0x4F9568
    char _unk0x4F9569[0x247];
    unsigned long long n4F97B0;         // at 0x4F97B0
};
struct Object_143D43E50_3
{
    Object_143D43E50_2* p00;            // 0x00
};
struct Object_143D43E50_4
{
    void* _unk0x00[2];
};
struct Object_143D43E50_5
{
    char _unk0x00[0x15];
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
};
struct Object_143D43E50_6
{
    void* p00;                          // 0x00
};

extern char g_000000014862DEA0[];   // 0x000000014862DEA0
extern char g_000000014862DF70[];   // 0x000000014862DF70
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
bool sub_0000000143D251C0(Object_143D251C0_3*, void*, void**, unsigned char, Object_143D251C0*);   // 0x0000000143D251C0
void* sub_0000000143D3E990(Object_143D3E990*, void*, int, unsigned char);   // 0x0000000143D3E990
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42390(void*, void*);   // 0x0000000143D42390
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143D4BEA0(void*);   // 0x0000000143D4BEA0
bool sub_0000000143D4C980(void*);   // 0x0000000143D4C980
void sub_0000000143D4D080(void*);   // 0x0000000143D4D080
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143D4D890(void*);   // 0x0000000143D4D890

// 0x0000000143D43E50
void sub_0000000143D43E50(Object_143D43E50_3* pArg1, int nArg2)
{
    Object_143D43E50 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_000000014862DEA0, 1);
    if (nArg2)
    {
        LogWrite("BGSAccountStorage", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 922, "Failed to unsubscribe from game account handles due to error: %u", nArg2);
    }
    Object_143D43E50_1 tLocal2;
    sub_0000000143D3E990((Object_143D3E990*)(&tLocal2), &pArg1->p00->n00, 1, 1);
    Object_143D43E50_4 tLocal3;
    tracy::ZoneScoped(&tLocal3, g_000000014862DF70, 1);
    sub_0000000143D4D080(&tLocal2);
    sub_000000014033AAB0(&tLocal3);
    if (!nArg2)
    {
        unsigned long long nLocal4 = 0;
        for (; (void*)nLocal4 < sub_0000000143D4D890(&pArg1->p00->n4F9568); ++nLocal4)
        {
            void* pLocal5 = pArg1->p00;
            void* pLocal6 = &pArg1->p00->n4F9568;
            void* pLocal7 = sub_0000000143D42390(pLocal6, (void*)nLocal4);
            void* pLocal8;
            if (sub_0000000143D251C0((Object_143D251C0_3*)pLocal5, pLocal7, &pLocal8, 0, (Object_143D251C0*)(&tLocal2)))
            {
                void* pLocal9 = &pArg1->p00->n1E188;
                if (sub_0000000143D4C980(sub_0000000143D42310(pLocal9, pLocal8)))
                {
                    tLocal2.n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 940), 0);
                    void* pLocal10 = &pArg1->p00->n1E188;
                    ((Object_143D43E50_5*)sub_0000000143D42830(sub_0000000143D42310(pLocal10, pLocal8)))->n15 = 0;
                    void* pLocal11 = &pArg1->p00->n1E188;
                    ((Object_143D43E50_5*)sub_0000000143D42830(sub_0000000143D42310(pLocal11, pLocal8)))->n16 = 0;
                    --pArg1->p00->n4F97B0;
                }
            }
        }
    }
    sub_0000000143D4BEA0(&pArg1->p00->n4F9568);
    void* pLocal13;
    void* pLocal12 = ((Object_143D43E50_6*)sub_00000001403981F0(&pLocal13))->p00;
    pArg1->p00->p4F9318 = pLocal12;
    sub_0000000143C7C260(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
