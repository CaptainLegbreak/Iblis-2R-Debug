// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1D470;
struct Object_143D1D470_1;
struct Object_143D1D470_2;
struct Object_143D49A70;
struct Object_143D1D470_2
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_143D1D470_1
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_143D1D470
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1E16F];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x4E11AF];
    unsigned char n4FF338;                  // 0x4FF338
};
struct Object_143D49A70
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};

void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143C89300(void*);   // 0x0000000143C89300
bool sub_0000000143D24890(void*, void*, void*, unsigned char, void*);   // 0x0000000143D24890
bool sub_0000000143D25070(void*, void*, void*, void*);   // 0x0000000143D25070
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510

// 0x0000000143D1D470
void sub_0000000143D1D470(Object_143D1D470* pArg1, void* pArg2, unsigned char nArg3, Object_143D49A70* pArg4)
{
    sub_0000000143D48510(pArg4, &pArg1->n00);
    void* pLocal1 = nullptr;
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    if (sub_0000000143D24890(pArg1, &pLocal2, &pLocal1, 0, pArg4))
    {
        (void)(pArg4->n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 762), 0));
        void* pLocal3 = &pArg1->n18;
        ((Object_143D1D470_1*)sub_0000000143D42750(sub_0000000143D42250(pLocal3, pLocal1)))->n218 = nArg3;
    }
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    unsigned long long nLocal5;
    unsigned long long nLocal6;
    if (sub_0000000143D25070(pArg1, &pLocal4, &nLocal6, &nLocal5))
    {
        for (unsigned long long nLocal7 = nLocal6; nLocal7 <= nLocal5; ++nLocal7)
        {
            (void)(pArg4->n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 773), 0));
            void* pLocal8 = &pArg1->n1E188;
            void* pLocal9 = &pArg1->n4FF338;
            ((Object_143D1D470_2*)sub_0000000143D42830(sub_0000000143D42310(pLocal8, *(void**)sub_0000000142F0EFF0(pLocal9, (void*)nLocal7))))->n58 = nArg3;
        }
    }
}
