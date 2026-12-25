// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1D700;
struct Object_143D1D700_1;
struct Object_143D1D700_2;
struct Object_143D1D700_3;
struct Object_143D1D700_4;
struct Object_143D246E0;
struct Object_143D246E0_1;
struct Object_143D48610;
struct Object_143D1D700_4
{
    char _unk0x00[0x16];
    unsigned char n16;                      // 0x16
};
struct Object_143D1D700_3
{
    char _unk0x00[0x15];
    unsigned char n15;                      // 0x15
};
struct Object_143D1D700_2
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_143D1D700_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_143D1D700
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143D246E0_1
{
    void* _unk0x00[4];
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[1];
};
struct Object_143D246E0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1E16F];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x4DB197];
    unsigned char n4F9320;                  // 0x4F9320
    char _unk0x4F9321[0x247];
    unsigned char n4F9568;                  // 0x4F9568
    char _unk0x4F9569[0x247];
    void* p4F97B0;                          // 0x4F97B0
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143D246E0(Object_143D246E0*, void*, unsigned char, Object_143D246E0_1*);   // 0x0000000143D246E0
void* sub_0000000143D3E990(void*, void*, int, unsigned char);   // 0x0000000143D3E990
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D48610(Object_143D48610*, void*, unsigned char);   // 0x0000000143D48610
void sub_0000000143D4BEA0(void*);   // 0x0000000143D4BEA0
bool sub_0000000143D4C940(void*);   // 0x0000000143D4C940
bool sub_0000000143D4C980(void*);   // 0x0000000143D4C980
void* sub_0000000143D4D8B0(void*);   // 0x0000000143D4D8B0
void* sub_0000000143D4D8D0(void*);   // 0x0000000143D4D8D0

// 0x0000000143D1D700
void sub_0000000143D1D700(Object_143D246E0* pArg1)
{
    Object_143D246E0_1 tLocal1;
    sub_0000000143D3E990(&tLocal1, &pArg1->n00, 1, 0);
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000143D4D8B0(&pArg1->n18); ++nLocal2)
    {
        void* pLocal3;
        if (sub_0000000143D4C940((pLocal3 = &pArg1->n18, sub_0000000143D42250(pLocal3, (void*)nLocal2))))
        {
            (void)(tLocal1.n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 808), 0));
            void* pLocal4 = &pArg1->n18;
            ((Object_143D1D700*)sub_0000000143D42750(sub_0000000143D42250(pLocal4, (void*)nLocal2)))->n08 = 0;
            Object_143D48610* pLocal5 = (Object_143D48610*)(&pArg1->n18);
            sub_0000000143D48610(pLocal5, (void*)nLocal2, 1);
        }
    }
    for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)sub_0000000143D4D8D0(&pArg1->n1E188); ++nLocal6)
    {
        void* pLocal7;
        if (sub_0000000143D4C980((pLocal7 = &pArg1->n1E188, sub_0000000143D42310(pLocal7, (void*)nLocal6))))
        {
            (void)(tLocal1.n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 818), 0));
            void* pLocal8 = &pArg1->n1E188;
            ((Object_143D1D700_1*)sub_0000000143D42830(sub_0000000143D42310(pLocal8, (void*)nLocal6)))->n10 = 0;
            void* pLocal9 = &pArg1->n1E188;
            ((Object_143D1D700_2*)sub_0000000143D42830(sub_0000000143D42310(pLocal9, (void*)nLocal6)))->n14 = 0;
            void* pLocal10 = &pArg1->n1E188;
            ((Object_143D1D700_3*)sub_0000000143D42830(sub_0000000143D42310(pLocal10, (void*)nLocal6)))->n15 = 0;
            void* pLocal11 = &pArg1->n1E188;
            ((Object_143D1D700_4*)sub_0000000143D42830(sub_0000000143D42310(pLocal11, (void*)nLocal6)))->n16 = 0;
            sub_0000000143D246E0(pArg1, (void*)nLocal6, 1, &tLocal1);
        }
    }
    sub_0000000143D4BEA0(&pArg1->n4F9320);
    sub_0000000143D4BEA0(&pArg1->n4F9568);
    pArg1->p4F97B0 = nullptr;
    sub_0000000143C7C260(&tLocal1);
}
