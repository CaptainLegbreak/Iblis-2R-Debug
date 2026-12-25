// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D251C0;
struct Object_143D251C0_1;
struct Object_143D251C0_2;
struct Object_143D251C0_3;
struct Object_143D251C0_4;
struct Object_143D251C0_5;
struct Object_143D251C0_5
{
    void* _unk0x00[6];
};
struct Object_143D251C0_4
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    char _unk0x17[0x1];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x68];
};
struct Object_143D251C0_3
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x4E57B7];
    unsigned char n503940;                  // 0x503940
};
struct Object_143D251C0_2
{
    void* _unk0x00[3];
};
struct Object_143D251C0_1
{
    void* _unk0x00[5];
};
struct Object_143D251C0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};

extern char g_000000014861332F[];   // 0x000000014861332F
extern char g_0000000148613353[];   // 0x0000000148613353
void* sub_0000000140385520(void*, void*);   // 0x0000000140385520
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001410132E0(void**, int*, void*);   // 0x00000001410132E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void sub_0000000143CACC80(void*);   // 0x0000000143CACC80
bool sub_0000000143D23A50(void*, void*, void*);   // 0x0000000143D23A50
int sub_0000000143D2A6C0(void*, void*, void*);   // 0x0000000143D2A6C0
void* sub_0000000143D309E0(void*, void*);   // 0x0000000143D309E0
void* sub_0000000143D31480(void*, void*);   // 0x0000000143D31480
void sub_0000000143D319A0(void*, void*);   // 0x0000000143D319A0
void sub_0000000143D33610(void*, void*, void*);   // 0x0000000143D33610
bool sub_0000000143D37310(void*, void*, void*, void*, void*);   // 0x0000000143D37310
void* sub_0000000143D394F0(void*, void*, void*, void*, void*);   // 0x0000000143D394F0
void* sub_0000000143D3B750(void*, void*);   // 0x0000000143D3B750
void* sub_0000000143D3FFF0(void*);   // 0x0000000143D3FFF0
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
int sub_0000000143D4D250(void*);   // 0x0000000143D4D250
int sub_0000000143D4D270(void*);   // 0x0000000143D4D270

// 0x0000000143D251C0
bool sub_0000000143D251C0(Object_143D251C0_3* pArg1, void* pArg2, void** pArg3, unsigned char nArg4, Object_143D251C0* pArg5)
{
    (void)(pArg5->n24 != 2 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse != AccountLockVariant::LockType::NUM_LOCK_TYPE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x78E), 0));
    bool bLocal1 = false;
    Object_143D251C0_1 tLocal2;
    Object_143D251C0_1* pLocal3 = &tLocal2;
    Object_143D251C0_2 tLocal4;
    Object_143D251C0_2* pLocal5 = &tLocal4;
    Object_143D251C0_3* pLocal6 = pArg1;
    void* pLocal7 = (void*)sub_0000000143D2A6C0;
    void* pLocal8;
    bLocal1 = sub_0000000143D37310(&pArg1->n503940, pArg2, &pLocal8, pArg3, sub_0000000143D31480(pLocal3, sub_0000000143D394F0(pLocal5, &pLocal7, &pLocal6, g_000000014861332F, g_0000000148613353)));
    if (!bLocal1 && nArg4)
    {
        if (sub_0000000143D23A50(pArg1, pArg3, pArg5))
        {
            Object_143D251C0_4 tLocal9;
            sub_0000000143D3FFF0(&tLocal9);
            tLocal9.p00 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2);
            tLocal9.n08 = sub_0000000143D4D270(pArg2);
            tLocal9.n0C = sub_0000000143D4D250(pArg2);
            tLocal9.n10 = 0;
            tLocal9.n14 = 0;
            int nLocal10 = 0;
            void* pLocal11;
            void* pLocal12;
            tLocal9.p18 = *(void**)sub_0000000140385520(&pLocal11, sub_00000001410132E0(&pLocal12, &nLocal10, nullptr));
            void* pLocal13;
            tLocal9.p20 = *(void**)sub_00000001403981F0(&pLocal13);
            tLocal9.n15 = 0;
            tLocal9.n16 = 0;
            (void)(pArg5->n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x7A0), 0));
            void* pLocal14 = &pArg1->n1E188;
            sub_0000000143D319A0(sub_0000000143D42310(pLocal14, *pArg3), &tLocal9);
            Object_143D251C0_5 tLocal15;
            Object_143D251C0_5* pLocal16 = &tLocal15;
            void* pLocal17;
            void* pLocal18 = sub_0000000143D309E0(pLocal16, *(void**)sub_0000000143D3B750(&pLocal17, pArg1));
            void* pLocal19 = *pArg3;
            sub_0000000143D33610(pLocal19, &pArg1->n503940, pLocal18);
            bLocal1 = true;
            sub_0000000143CACC80(&tLocal9);
        }
        else
            LogWrite((char const*)"BGSAccountStorage", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x7B2, (char const*)"Attempted to insert into gameAccountInfo when full of un-evictable elements");
    }
    return bLocal1;
}
