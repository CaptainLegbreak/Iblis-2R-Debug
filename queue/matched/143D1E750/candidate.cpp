// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1AAE0;
struct Object_143D1E750;
struct Object_143D1E750_1;
struct Object_143D1E750_2;
struct Object_143D1E750_3;
struct Object_143D1E750_4;
struct Object_143D1E750_5;
struct Object_143D1E750_6;
struct Object_143D1E750_7;
struct Object_143D1E750_8;
struct Object_143D3E990;
struct Object_143D48610;
struct Object_143D1E750_8
{
    void* _unk0x00[5];
};
struct Object_143D1E750_7
{
    char _unk0x00[0x28];
};
struct Object_143D1E750_6
{
    char _unk0x00[0x28];
};
struct Object_143D1E750_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_143D1E750_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143D1E750_3
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_143D1E750_2
{
    char _unk0x00[0x20];
};
struct Object_143D1E750_1
{
    void* _unk0x00[3];
};
struct Object_143D1E750
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1E16F];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x4E11AF];
    unsigned char n4FF338;                  // 0x4FF338
    char _unk0x4FF339[0x8C0F];
    void* p507F48;                          // 0x507F48
};
struct Object_143D3E990
{
    void* _unk0x00[4];
    int _unk0x20;
    int n24;                                // 0x24
    void* _unk0x28[1];
};
struct Object_143D1AAE0
{
    void sub_0000000143D1AAE0();   // 0x0000000143D1AAE0
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
int sub_0000000143C89300(void*);   // 0x0000000143C89300
bool sub_0000000143C8A2C0(void*);   // 0x0000000143C8A2C0
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
void* sub_0000000143D19E50(void*, void*);   // 0x0000000143D19E50
void* sub_0000000143D1B750(void*, void*, void*);   // 0x0000000143D1B750
bool sub_0000000143D24890(void*, void*, void*, unsigned char, void*);   // 0x0000000143D24890
bool sub_0000000143D25070(void*, void*, void*, void*);   // 0x0000000143D25070
void* sub_0000000143D3A240(void*, void*);   // 0x0000000143D3A240
void* sub_0000000143D3AE30(void*);   // 0x0000000143D3AE30
void* sub_0000000143D3DB80(void*, void*);   // 0x0000000143D3DB80
void* sub_0000000143D3E990(Object_143D3E990*, void*, int, unsigned char);   // 0x0000000143D3E990
void sub_0000000143D41030(void*);   // 0x0000000143D41030
void* sub_0000000143D42250(void*, void*);   // 0x0000000143D42250
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
void* sub_0000000143D42750(void*);   // 0x0000000143D42750
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D48610(Object_143D48610*, void*, unsigned char);   // 0x0000000143D48610
void* sub_0000000143D4BDC0(void*);   // 0x0000000143D4BDC0
bool sub_0000000143D4BFF0(void*);   // 0x0000000143D4BFF0
bool sub_0000000143D4C030(void*);   // 0x0000000143D4C030
void* sub_0000000143D4C0C0(void*);   // 0x0000000143D4C0C0
void* sub_0000000143D4C180(void*, void*);   // 0x0000000143D4C180
void sub_000000014483C750(void*, void*, void*);   // 0x000000014483C750
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000143D1E750
void sub_0000000143D1E750(Object_143D1E750* pArg1, void* pArg2)
{
    Object_143D3E990 tLocal1;
    sub_0000000143D3E990(&tLocal1, &pArg1->n00, 1, 0);
    Object_143D1E750_1 tLocal2;
    sub_0000000143C7A760(&tLocal2);
    Object_143D1E750_2* pLocal3 = (Object_143D1E750_2*)sub_0000000143D4BDC0(pArg2);
    while ((void*)pLocal3 != (void*)sub_0000000143D4C0C0(pArg2))
    {
        unsigned char nLocal4 = 1;
        void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pLocal3);
        void* pLocal6;
        void* pLocal7;
        if (sub_0000000143D24890(pArg1, &pLocal5, &pLocal7, 1, &tLocal1) && ((Object_143D1E750_3*)sub_0000000143D42750((pLocal6 = &pArg1->n18, sub_0000000143D42250(pLocal6, pLocal7))))->n08 > 0)
        {
            (void)(tLocal1.n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x459), 0));
            void* pLocal8 = &pArg1->n18;
            int* pLocal9 = (int*)(&((Object_143D1E750_4*)sub_0000000143D42750(sub_0000000143D42250(pLocal8, pLocal7)))->n08);
            --*pLocal9;
            void* pLocal10 = &pArg1->n18;
            if (((Object_143D1E750_5*)sub_0000000143D42750(sub_0000000143D42250(pLocal10, pLocal7)))->n08 == 0)
            {
                Object_143D48610* pLocal11 = (Object_143D48610*)(&pArg1->n18);
                sub_0000000143D48610(pLocal11, pLocal7, 1);
                nLocal4 = 0;
                void* pLocal12 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pLocal3);
                unsigned long long nLocal13;
                unsigned long long nLocal14;
                if (sub_0000000143D25070(pArg1, &pLocal12, &nLocal14, &nLocal13))
                {
                    for (unsigned long long nLocal15 = nLocal14; nLocal15 <= nLocal13; ++nLocal15)
                    {
                        void* pLocal16 = &pArg1->n1E188;
                        void* pLocal17 = &pArg1->n4FF338;
                        void* pLocal18 = sub_0000000143D42830(sub_0000000143D42310(pLocal16, *(void**)sub_0000000142F0EFF0(pLocal17, (void*)nLocal15)));
                        Object_143D1E750_6 tLocal19;
                        sub_0000000143D3A240(&tLocal2, sub_0000000143D19E50(pLocal18, &tLocal19));
                        sub_0000000144B4C600(&tLocal19);
                    }
                }
            }
        }
        if (nLocal4)
            pLocal3 = (Object_143D1E750_2*)sub_0000000143D4C180(pArg2, pLocal3);
        else
            ++pLocal3;
    }
    if (!sub_0000000143D4BFF0(pArg2))
    {
        void* pLocal20 = sub_0000000143C940E0(pArg1->p507F48);
        Object_143D1E750_7 tLocal21;
        sub_0000000143D3DB80(&tLocal21, nullptr);
        sub_000000014483C750(pLocal20, pArg2, &tLocal21);
        sub_0000000140C8B890(&tLocal21);
    }
    sub_0000000143C8A2C0(&tLocal1);
    if (!sub_0000000143D4C030(&tLocal2))
    {
        Object_143D1E750_8 tLocal22;
        ((Object_143D1AAE0*)sub_0000000143D1B750(pArg1, &tLocal22, sub_0000000143D3AE30(&tLocal2)))->sub_0000000143D1AAE0();
        sub_0000000143D41030(&tLocal22);
    }
    sub_0000000143C7C240(&tLocal2);
    sub_0000000143C7C260(&tLocal1);
}
