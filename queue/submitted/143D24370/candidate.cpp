// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C7C5C0;
struct Object_143C7D4F0;
struct Object_143D3DF20;
struct Object_143D3F590;
struct Object_143D426B0;
struct Object_143D48720;
struct Object_143D24370;
struct Object_143D24370_1;
struct Object_143D24370_2;
struct Object_143D24370_3;
struct Object_143D24370_4;
struct Object_143D24370_5;
struct Object_143D24370_6;
struct Object_143D24370_7;
struct Object_143D24370
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;               // 0x1E188
    char _unk0x1E189[0xB598F];
    unsigned char nD3B18;               // 0xD3B18
    char _unk0xD3B19[0x426A8F];
    unsigned char n4FA5A8;              // 0x4FA5A8
    char _unk0x4FA5A9[0x26C7];
    unsigned char n4FCC70;              // 0x4FCC70
};
struct Object_143D24370_1
{
    char _unk0x00[0xDB0];
    void* pDB0;                         // 0xDB0
    char _unk0xDB8[0xDA8];
};
struct Object_143D24370_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_143D24370_3
{
    void* p00;                          // 0x00
};
struct Object_143D24370_4
{
    char _unk0x00[0x10];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x5C];
    unsigned char n70;                  // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                  // 0x80
};
struct Object_143D24370_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143D24370_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143D24370_7
{
    void* p00;                          // 0x00
};

struct Object_143C7D510
{
    void* sub_0000000143C7D510();   // 0x0000000143C7D510
    void* _unk0x00[1];
};
struct Object_143D42830
{
    void* sub_0000000143D42830();   // 0x0000000143D42830
    void* _unk0x00[1];
};
void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void sub_00000001405FE470(void*, void*);   // 0x00000001405FE470
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143C7BEA0(void*);   // 0x0000000143C7BEA0
void sub_0000000143C7C5C0(Object_143C7C5C0*);   // 0x0000000143C7C5C0
bool sub_0000000143C7D4F0(Object_143C7D4F0*);   // 0x0000000143C7D4F0
void* sub_0000000143D31860(void*, void*);   // 0x0000000143D31860
void* sub_0000000143D36D90(void*, void*);   // 0x0000000143D36D90
void* sub_0000000143D3DF20(Object_143D3DF20*);   // 0x0000000143D3DF20
void* sub_0000000143D3F590(Object_143D3F590*, unsigned char);   // 0x0000000143D3F590
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D48720(Object_143D48720*, void*, unsigned char);   // 0x0000000143D48720
bool sub_0000000143D49270(Object_143D48720*, void**, void*);   // 0x0000000143D49270

// 0x0000000143D24370
unsigned char sub_0000000143D24370(Object_143D24370* pArg1, void* pArg2, Object_143D24370_7* pArg3, Object_143D24370_2* pArg4, unsigned char nArg5)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = &pArg1->n1E188;
    if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal2, pArg2)))
    {
        Object_143D24370_1 tLocal3;
        sub_0000000143D3DF20((Object_143D3DF20*)(&tLocal3));
        pArg4->n24 == 1 || (_wassert(L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x744), 0);
        void* pLocal4 = &pArg1->nD3B18;
        if (sub_0000000143D49270((Object_143D48720*)pLocal4, (void**)pArg3, &tLocal3))
        {
            if (sub_0000000143C7D4F0((Object_143C7D4F0*)(&tLocal3)))
            {
                void* pLocal5 = &pArg1->n1E188;
                if (sub_0000000143D426B0((Object_143D426B0*)sub_0000000143D42310(pLocal5, ((Object_143D24370_3*)((Object_143C7D510*)(&tLocal3))->sub_0000000143C7D510())->p00)))
                {
                    void* pLocal6 = &pArg1->n1E188;
                    sub_00000001404B7B80(&((Object_143D24370_4*)((Object_143D42830*)sub_0000000143D42310(pLocal6, ((Object_143D24370_3*)((Object_143C7D510*)(&tLocal3))->sub_0000000143C7D510())->p00))->sub_0000000143D42830())->n70);
                    void* pLocal7 = &pArg1->n1E188;
                    sub_00000001404B7B80(&((Object_143D24370_4*)((Object_143D42830*)sub_0000000143D42310(pLocal7, ((Object_143D24370_3*)((Object_143C7D510*)(&tLocal3))->sub_0000000143C7D510())->p00))->sub_0000000143D42830())->n80);
                    sub_0000000143D36D90(((Object_143D24370_3*)((Object_143C7D510*)(&tLocal3))->sub_0000000143C7D510())->p00, &((Object_143D24370_5*)(&pArg1->n4FCC70))->n00);
                    sub_0000000143D36D90(((Object_143D24370_3*)((Object_143C7D510*)(&tLocal3))->sub_0000000143C7D510())->p00, &((Object_143D24370_6*)(&pArg1->n4FA5A8))->n00);
                }
            }
            nLocal1 = 1;
            void* pLocal10 = &pArg1->n1E188;
            sub_00000001405FE470(&((Object_143D24370_4*)((Object_143D42830*)sub_0000000143D42310(pLocal10, pArg2))->sub_0000000143D42830())->n70, pArg3);
            sub_0000000143D3F590((Object_143D3F590*)(&tLocal3.pDB0), nArg5);
            tLocal3.pDB0 = pArg2;
            void* pLocal11 = &pArg1->nD3B18;
            sub_0000000143D31860(sub_0000000143D42290(pLocal11, pArg3->p00), &tLocal3.pDB0);
            void* pLocal12 = &pArg1->nD3B18;
            void* pLocal13 = &pArg1->n1E188;
            sub_0000000143D48720((Object_143D48720*)pLocal12, pArg3->p00, ((Object_143D24370_4*)((Object_143D42830*)sub_0000000143D42310(pLocal13, pArg2))->sub_0000000143D42830())->n10 > 0 ? true : false);
            sub_0000000143C7C5C0((Object_143C7C5C0*)(&tLocal3.pDB0));
        }
        sub_0000000143C7BEA0(&tLocal3);
    }
    return (unsigned char)nLocal1;
}
