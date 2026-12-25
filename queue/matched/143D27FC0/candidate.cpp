// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D765F0;
struct Object_143CB77E0;
struct Object_143D257D0;
struct Object_143D257D0_3;
struct Object_143D25A80;
struct Object_143D25A80_4;
struct Object_143D25A80_6;
struct Object_143D27FC0;
struct Object_143D27FC0_1;
struct Object_143D27FC0_2;
struct Object_143D27FC0_3;
struct Object_143D27FC0_4;
struct Object_143D27FC0_5;
struct Object_143D27FC0
{
    char _unk0x00[0xC3AA8];
    unsigned char nC3AA8;               // 0xC3AA8
    char _unk0xC3AA9[0x1006F];
    unsigned char nD3B18;               // 0xD3B18
    char _unk0xD3B19[0x429157];
    unsigned char n4FCC70;              // 0x4FCC70
};
struct Object_143D27FC0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xCF];
    unsigned char nE0;                  // 0xE0
};
struct Object_143D27FC0_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_143D27FC0_3
{
    void* _unk0x00[5];
};
struct Object_143D27FC0_4
{
    void* p00;                          // 0x00
};
struct Object_143D27FC0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x5F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x5F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x37];
    int n100;                           // 0x100
    unsigned char n104;                 // 0x104
    char _unk0x105[0x7];
    int n10C;                           // 0x10C
    int n110;                           // 0x110
    unsigned char n114;                 // 0x114
    char _unk0x115[0x7];
    unsigned char n11C;                 // 0x11C
    char _unk0x11D[0x7];
    unsigned char n124;                 // 0x124
    char _unk0x125[0x7];
    unsigned char n12C;                 // 0x12C
};

struct Object_143C7D510
{
    void* sub_0000000143C7D510();   // 0x0000000143C7D510
    void* _unk0x00[1];
};
struct Object_143D427C0
{
    void* sub_0000000143D427C0();   // 0x0000000143D427C0
    void* _unk0x00[1];
};
void sub_0000000140450F60(void*);   // 0x0000000140450F60
void sub_00000001406A28F0(void*, void*);   // 0x00000001406A28F0
void sub_0000000140D765F0(Object_140D765F0*);   // 0x0000000140D765F0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void sub_0000000143CB77E0(Object_143CB77E0*);   // 0x0000000143CB77E0
void sub_0000000143CCEFE0(void*, void*);   // 0x0000000143CCEFE0
bool sub_0000000143D257D0(Object_143D257D0_3*, void*, void**, unsigned char, Object_143D257D0*);   // 0x0000000143D257D0
bool sub_0000000143D25A80(Object_143D25A80_4*, void*, Object_143D25A80_6*, unsigned char, Object_143D25A80*);   // 0x0000000143D25A80
void* sub_0000000143D31370(void*, void*);   // 0x0000000143D31370
void* sub_0000000143D31D40(void*, void*);   // 0x0000000143D31D40
void sub_0000000143D33550(void*, void*, void*);   // 0x0000000143D33550
void* sub_0000000143D36D90(void*, void*);   // 0x0000000143D36D90
void* sub_0000000143D3BE90(void*, void*);   // 0x0000000143D3BE90
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D422D0(void*, void*);   // 0x0000000143D422D0
bool sub_0000000143D4BE40(void*);   // 0x0000000143D4BE40
int sub_0000000143D4C4D0(void*);   // 0x0000000143D4C4D0
bool sub_0000000143D4C760(void*);   // 0x0000000143D4C760
bool sub_0000000143D4C800(void*);   // 0x0000000143D4C800
bool sub_0000000143D4C8A0(void*);   // 0x0000000143D4C8A0
bool sub_0000000143D4C9C0(void*);   // 0x0000000143D4C9C0
void* sub_0000000143D4CF20(void*);   // 0x0000000143D4CF20
void* sub_0000000143D4CF40(void*);   // 0x0000000143D4CF40
void* sub_0000000143D4D8F0(void*);   // 0x0000000143D4D8F0
void* sub_0000000143D4E570(void*);   // 0x0000000143D4E570

// 0x0000000143D27FC0
void sub_0000000143D27FC0(Object_143D27FC0* pArg1, void* pArg2, void* pArg3, Object_143D27FC0_2* pArg4)
{
    switch ((unsigned int)sub_0000000143D4C4D0(sub_0000000143D4CF40(pArg3)))
    {
        void* pLocal1;
    case 1:
    {
        if (sub_0000000143D25A80((Object_143D25A80_4*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), (Object_143D25A80_6*)(&pLocal1), 1, (Object_143D25A80*)pArg4))
        {
            void* pLocal2 = &pArg1->nD3B18;
            sub_0000000143D36D90(((Object_143D27FC0_1*)((Object_143C7D510*)sub_0000000143D42290(pLocal2, pLocal1))->sub_0000000143C7D510())->p00, &pArg1->n4FCC70);
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C8A0(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xACB), 0);
                void* pLocal3 = sub_0000000143D4D8F0(sub_0000000143D4E570(pArg3));
                void* pLocal4 = &pArg1->nD3B18;
                sub_0000000143CCEFE0(&((Object_143D27FC0_1*)((Object_143C7D510*)sub_0000000143D42290(pLocal4, pLocal1))->sub_0000000143C7D510())->n10, pLocal3);
                    Object_143D27FC0_3 tLocal6;
                void* pLocal5 = &tLocal6;
                    void* pLocal8;
                void* pLocal7 = sub_0000000143D31370(pLocal5, ((Object_143D27FC0_4*)sub_0000000143D3BE90(&pLocal8, pArg1))->p00);
                void* pLocal9 = &pArg1->nD3B18;
                void* pLocal10 = ((Object_143D27FC0_1*)((Object_143C7D510*)sub_0000000143D42290(pLocal9, pLocal1))->sub_0000000143C7D510())->p00;
                sub_0000000143D33550(pLocal10, &pArg1->n4FCC70, pLocal7);
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xAD3), 0);
                void* pLocal11 = &pArg1->nD3B18;
                sub_0000000140D765F0((Object_140D765F0*)(&((Object_143D27FC0_1*)((Object_143C7D510*)sub_0000000143D42290(pLocal11, pLocal1))->sub_0000000143C7D510())->n10));
            }
        }
        break;
    }
    case 2:
    {
        if (sub_0000000143D25A80((Object_143D25A80_4*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), (Object_143D25A80_6*)(&pLocal1), 1, (Object_143D25A80*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C800(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xADD), 0);
                int nLocal12 = (int)(long long)sub_0000000143D4CF20(sub_0000000143D4E570(pArg3));
                void* pLocal13 = &pArg1->nD3B18;
                sub_00000001406A28F0(&((Object_143D27FC0_1*)((Object_143C7D510*)sub_0000000143D42290(pLocal13, pLocal1))->sub_0000000143C7D510())->nE0, &nLocal12);
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xAE2), 0);
                void* pLocal14 = &pArg1->nD3B18;
                sub_0000000140450F60(&((Object_143D27FC0_1*)((Object_143C7D510*)sub_0000000143D42290(pLocal14, pLocal1))->sub_0000000143C7D510())->nE0);
            }
        }
        break;
    }
    case 8:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C800(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xAEC), 0);
                int nLocal15 = (int)(long long)sub_0000000143D4CF20(sub_0000000143D4E570(pArg3));
                void* pLocal16 = &pArg1->nC3AA8;
                sub_00000001406A28F0(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal16, pLocal1))->sub_0000000143D427C0())->n114, &nLocal15);
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xAF1), 0);
                void* pLocal17 = &pArg1->nC3AA8;
                sub_0000000140450F60(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal17, pLocal1))->sub_0000000143D427C0())->n114);
            }
        }
        break;
    }
    case 6:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C800(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xAFB), 0);
                int nLocal18 = (int)(long long)sub_0000000143D4CF20(sub_0000000143D4E570(pArg3));
                void* pLocal19 = &pArg1->nC3AA8;
                sub_00000001406A28F0(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal19, pLocal1))->sub_0000000143D427C0())->n124, &nLocal18);
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB00), 0);
                void* pLocal20 = &pArg1->nC3AA8;
                sub_0000000140450F60(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal20, pLocal1))->sub_0000000143D427C0())->n124);
            }
        }
        break;
    }
    case 5:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C800(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB0A), 0);
                int nLocal21 = (int)(long long)sub_0000000143D4CF20(sub_0000000143D4E570(pArg3));
                void* pLocal22 = &pArg1->nC3AA8;
                sub_00000001406A28F0(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal22, pLocal1))->sub_0000000143D427C0())->n11C, &nLocal21);
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB0F), 0);
                void* pLocal23 = &pArg1->nC3AA8;
                sub_0000000140450F60(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal23, pLocal1))->sub_0000000143D427C0())->n11C);
            }
        }
        break;
    }
    case 3:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C8A0(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB19), 0);
                void* pLocal24 = sub_0000000143D4D8F0(sub_0000000143D4E570(pArg3));
                void* pLocal25 = &pArg1->nC3AA8;
                sub_0000000143CCEFE0(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal25, pLocal1))->sub_0000000143D427C0())->n08, pLocal24);
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB1E), 0);
                void* pLocal26 = &pArg1->nC3AA8;
                sub_0000000140D765F0((Object_140D765F0*)(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal26, pLocal1))->sub_0000000143D427C0())->n08));
            }
        }
        break;
    }
    case 4:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C8A0(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB28), 0);
                void* pLocal27 = sub_0000000143D4D8F0(sub_0000000143D4E570(pArg3));
                void* pLocal28 = &pArg1->nC3AA8;
                sub_0000000143CCEFE0(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal28, pLocal1))->sub_0000000143D427C0())->n68, pLocal27);
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB2D), 0);
                void* pLocal29 = &pArg1->nC3AA8;
                sub_0000000140D765F0((Object_140D765F0*)(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal29, pLocal1))->sub_0000000143D427C0())->n68));
            }
        }
        break;
    }
    case 7:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C760(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB37), 0);
                    int nLocal30;
                if (sub_0000000143D4BE40(sub_0000000143D4E570(pArg3)))
                {
                    nLocal30 = 2;
                }
                else
                {
                    nLocal30 = 1;
                }
                void* pLocal31 = &pArg1->nC3AA8;
                ((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal31, pLocal1))->sub_0000000143D427C0())->n100 = nLocal30;
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB3C), 0);
                void* pLocal32 = &pArg1->nC3AA8;
                ((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal32, pLocal1))->sub_0000000143D427C0())->n100 = 0;
            }
        }
        break;
    }
    case 9:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C760(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB46), 0);
                    int nLocal33;
                if (sub_0000000143D4BE40(sub_0000000143D4E570(pArg3)))
                {
                    nLocal33 = 2;
                }
                else
                {
                    nLocal33 = 1;
                }
                void* pLocal34 = &pArg1->nC3AA8;
                ((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal34, pLocal1))->sub_0000000143D427C0())->n110 = nLocal33;
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB4B), 0);
                void* pLocal35 = &pArg1->nC3AA8;
                ((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal35, pLocal1))->sub_0000000143D427C0())->n110 = 0;
            }
        }
        break;
    }
    case 11:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C760(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB55), 0);
                    int nLocal36;
                if (sub_0000000143D4BE40(sub_0000000143D4E570(pArg3)))
                {
                    nLocal36 = 2;
                }
                else
                {
                    nLocal36 = 1;
                }
                void* pLocal37 = &pArg1->nC3AA8;
                ((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal37, pLocal1))->sub_0000000143D427C0())->n10C = nLocal36;
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB5A), 0);
                void* pLocal38 = &pArg1->nC3AA8;
                ((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal38, pLocal1))->sub_0000000143D427C0())->n10C = 0;
            }
        }
        break;
    }
    case 10:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C800(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB64), 0);
                int nLocal39 = (int)(long long)sub_0000000143D4CF20(sub_0000000143D4E570(pArg3));
                void* pLocal40 = &pArg1->nC3AA8;
                sub_00000001406A28F0(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal40, pLocal1))->sub_0000000143D427C0())->n104, &nLocal39);
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB69), 0);
                void* pLocal41 = &pArg1->nC3AA8;
                sub_0000000140450F60(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal41, pLocal1))->sub_0000000143D427C0())->n104);
            }
        }
        break;
    }
    case 12:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C8A0(sub_0000000143D4E570(pArg3)))
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB73), 0);
                void* pLocal42 = sub_0000000143D4D8F0(sub_0000000143D4E570(pArg3));
                void* pLocal43 = &pArg1->nC3AA8;
                sub_0000000143D31D40(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal43, pLocal1))->sub_0000000143D427C0())->nC8, pLocal42);
            }
            else
            {
                pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0xB78), 0);
                void* pLocal44 = &pArg1->nC3AA8;
                sub_0000000143CB77E0((Object_143CB77E0*)(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal44, pLocal1))->sub_0000000143D427C0())->nC8));
            }
        }
        break;
    }
    case 13:
    {
        if (sub_0000000143D257D0((Object_143D257D0_3*)pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal1, 1, (Object_143D257D0*)pArg4))
        {
            if (sub_0000000143D4C9C0(pArg3) && sub_0000000143D4C800(sub_0000000143D4E570(pArg3)))
            {
                int nLocal45 = (int)(long long)sub_0000000143D4CF20(sub_0000000143D4E570(pArg3));
                void* pLocal46 = &pArg1->nC3AA8;
                sub_00000001406A28F0(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal46, pLocal1))->sub_0000000143D427C0())->n12C, &nLocal45);
                return;
            }
            void* pLocal47 = &pArg1->nC3AA8;
            sub_0000000140450F60(&((Object_143D27FC0_5*)((Object_143D427C0*)sub_0000000143D422D0(pLocal47, pLocal1))->sub_0000000143D427C0())->n12C);
        }
    }
    }
}
