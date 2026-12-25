// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140397DD0;
struct Object_143D3E990;
struct Object_143D1CF20;
struct Object_143D1CF20_1;
struct Object_143D1CF20_2;
struct Object_143D1CF20_3;
struct Object_143D1CF20_4;
struct Object_143D1CF20_5;
struct Object_143D1CF20
{
    void* _unk0x00[4];
    int _unk0x20;
    int n24;                            // 0x24
    void* _unk0x28[1];
};
struct Object_143D1CF20_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xD3B17];
    unsigned char nD3B18;               // 0xD3B18
    char _unk0xD3B19[0x426A8F];
    unsigned char n4FA5A8;              // 0x4FA5A8
};
struct Object_143D1CF20_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x67];
    void* pF0;                          // 0xF0
};
struct Object_143D1CF20_3
{
    unsigned char n00;                  // 0x00
};
struct Object_143D1CF20_4
{
    void* _unk0x00[6];
};
struct Object_143D1CF20_5
{
    void* p00;                          // 0x00
};

struct Object_143C7D510
{
    void* sub_0000000143C7D510();   // 0x0000000143C7D510
    void* _unk0x00[1];
};
struct Object_143D429F0
{
    void* sub_0000000143D429F0();   // 0x0000000143D429F0
    void* _unk0x00[1];
};
void* sub_0000000140397DD0(Object_140397DD0*, unsigned char, void*);   // 0x0000000140397DD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143C6A700(void*, void*);   // 0x0000000143C6A700
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143D25A80(void*, void*, void*, unsigned char, void*);   // 0x0000000143D25A80
void* sub_0000000143D31150(void*, void*);   // 0x0000000143D31150
void sub_0000000143D33550(void*, void*, void*);   // 0x0000000143D33550
void* sub_0000000143D36D90(void*, void*);   // 0x0000000143D36D90
void* sub_0000000143D3BE00(void*, void*);   // 0x0000000143D3BE00
void* sub_0000000143D3E990(Object_143D3E990*, void*, int, unsigned char);   // 0x0000000143D3E990
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
bool sub_0000000143D4C960(void*);   // 0x0000000143D4C960
int sub_0000000143D4D250(void*);   // 0x0000000143D4D250

// 0x0000000143D1CF20
void sub_0000000143D1CF20(Object_143D1CF20_1* pArg1, void* pArg2, void* pArg3)
{
    Object_143D1CF20 tLocal1;
    sub_0000000143D3E990((Object_143D3E990*)(&tLocal1), &pArg1->n00, 1, 0);
    void* pLocal2;
    if (sub_0000000143D4D250(pArg2) == 0x4F5349 && sub_0000000143D25A80(pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal2, 1, &tLocal1))
    {
        void* pLocal3 = &pArg1->nD3B18;
        if (sub_0000000143D4C960(sub_0000000143D42290(pLocal3, pLocal2)))
        {
            void* pLocal4 = &pArg1->nD3B18;
            sub_0000000143D36D90(((Object_143D1CF20_2*)((Object_143C7D510*)sub_0000000143D42290(pLocal4, pLocal2))->sub_0000000143C7D510())->p00, &((Object_143D1CF20_3*)(&pArg1->n4FA5A8))->n00);
            tLocal1.n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 699), 0);
            void* pLocal6 = &pArg1->nD3B18;
            sub_0000000143C6A700(&((Object_143D1CF20_2*)((Object_143C7D510*)sub_0000000143D42290(pLocal6, pLocal2))->sub_0000000143C7D510())->n88, pArg3);
            void* pLocal7 = &pArg1->nD3B18;
            void* pLocal8 = ((Object_143D429F0*)(&((Object_143D1CF20_2*)((Object_143C7D510*)sub_0000000143D42290(pLocal7, pLocal2))->sub_0000000143C7D510())->n88))->sub_0000000143D429F0();
            void* pLocal9 = sub_0000000140397DD0((Object_140397DD0*)pLocal8, 35, 0);
            void* pLocal10 = &pArg1->nD3B18;
            ((Object_143D1CF20_2*)((Object_143C7D510*)sub_0000000143D42290(pLocal10, pLocal2))->sub_0000000143C7D510())->pF0 = pLocal9;
            Object_143D1CF20_4 tLocal12;
            void* pLocal11 = &tLocal12;
            void* pLocal14;
            void* pLocal13 = sub_0000000143D31150(pLocal11, ((Object_143D1CF20_5*)sub_0000000143D3BE00(&pLocal14, pArg1))->p00);
            void* pLocal15 = &pArg1->nD3B18;
            void* pLocal16 = ((Object_143D1CF20_2*)((Object_143C7D510*)sub_0000000143D42290(pLocal15, pLocal2))->sub_0000000143C7D510())->p00;
            sub_0000000143D33550(pLocal16, &pArg1->n4FA5A8, pLocal13);
        }
    }
    sub_0000000143C7C260(&tLocal1);
}
