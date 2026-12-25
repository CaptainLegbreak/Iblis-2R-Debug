// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D23A50;
struct Object_143D23A50_1;
struct Object_143D23A50_10;
struct Object_143D23A50_2;
struct Object_143D23A50_3;
struct Object_143D23A50_4;
struct Object_143D23A50_5;
struct Object_143D23A50_6;
struct Object_143D23A50_7;
struct Object_143D23A50_8;
struct Object_143D23A50_9;
struct Object_143D3E160;
struct Object_143D426B0;
struct Object_143D48720;
struct Object_143D48830;
struct Object_143D48940;
struct Object_143D48A50;
struct Object_143D23A50_10
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143D23A50_9
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143D23A50_8
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143D23A50_7
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D23A50_6
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D23A50_5
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D23A50_4
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_143D23A50_3
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_143D23A50_2
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_143D23A50_1
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x576EF];
    unsigned char n75878;                   // 0x75878
    char _unk0x75879[0x4E22F];
    unsigned char nC3AA8;                   // 0xC3AA8
    char _unk0xC3AA9[0x1006F];
    unsigned char nD3B18;                   // 0xD3B18
    char _unk0xD3B19[0x426A8F];
    unsigned char n4FA5A8;                  // 0x4FA5A8
    char _unk0x4FA5A9[0x26C7];
    unsigned char n4FCC70;                  // 0x4FCC70
    char _unk0x4FCC71[0x26C7];
    unsigned char n4FF338;                  // 0x4FF338
    char _unk0x4FF339[0x4607];
    unsigned char n503940;                  // 0x503940
};
struct Object_143D23A50
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_143D3E160
{
    char _unk0x00[0xA0];
};

bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void sub_0000000143C89C60(void*);   // 0x0000000143C89C60
void sub_0000000143CAB890(void*);   // 0x0000000143CAB890
void sub_0000000143CB76C0(void*);   // 0x0000000143CB76C0
void sub_0000000143CB7780(void*);   // 0x0000000143CB7780
void* sub_0000000143D36D90(void*, void*);   // 0x0000000143D36D90
void* sub_0000000143D36E10(void*, void*);   // 0x0000000143D36E10
void* sub_0000000143D3E160(Object_143D3E160*);   // 0x0000000143D3E160
void* sub_0000000143D42290(void*, void*);   // 0x0000000143D42290
void* sub_0000000143D422D0(void*, void*);   // 0x0000000143D422D0
void* sub_0000000143D42350(void*, void*);   // 0x0000000143D42350
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D48720(Object_143D48720*, void*, unsigned char);   // 0x0000000143D48720
void* sub_0000000143D48830(Object_143D48830*, void*, unsigned char);   // 0x0000000143D48830
void* sub_0000000143D48A50(Object_143D48A50*, void*, unsigned char);   // 0x0000000143D48A50
bool sub_0000000143D49430(Object_143D48940*, void**, void*);   // 0x0000000143D49430

// 0x0000000143D23A50
bool sub_0000000143D23A50(Object_143D23A50_1* pArg1, void** pArg2, Object_143D23A50* pArg3)
{
    (void)(pArg3->n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x6EA), 0));
    bool bLocal1 = false;
    Object_143D3E160 tLocal2;
    sub_0000000143D3E160(&tLocal2);
    Object_143D48940* pLocal3 = (Object_143D48940*)(&pArg1->n1E188);
    if (sub_0000000143D49430(pLocal3, pArg2, &tLocal2))
    {
        sub_0000000143D36E10(*pArg2, &pArg1->n503940);
        sub_0000000143D36D90(*pArg2, &pArg1->n4FA5A8);
        sub_0000000143D36E10(*pArg2, &pArg1->n4FF338);
        if (sub_0000000143D426B0((Object_143D426B0*)(&tLocal2)))
        {
            if (sub_00000001404B6780(&((Object_143D23A50_2*)sub_0000000143D42830(&tLocal2))->n60))
            {
                (void)(pArg3->n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x6F6), 0));
                void* pLocal4 = &pArg1->n75878;
                sub_0000000143CB7780(sub_0000000143D42350(pLocal4, *(void**)sub_00000001404B67A0(&((Object_143D23A50_3*)sub_0000000143D42830(&tLocal2))->n60)));
                Object_143D48A50* pLocal5 = (Object_143D48A50*)(&pArg1->n75878);
                sub_0000000143D48A50(pLocal5, *(void**)sub_00000001404B67A0(&((Object_143D23A50_4*)sub_0000000143D42830(&tLocal2))->n60), 1);
            }
            if (sub_00000001404B6780(&((Object_143D23A50_5*)sub_0000000143D42830(&tLocal2))->n70))
            {
                (void)(pArg3->n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x6FC), 0));
                void* pLocal6 = &pArg1->nD3B18;
                sub_0000000143C89C60(sub_0000000143D42290(pLocal6, *(void**)sub_00000001404B67A0(&((Object_143D23A50_6*)sub_0000000143D42830(&tLocal2))->n70)));
                Object_143D48720* pLocal7 = (Object_143D48720*)(&pArg1->nD3B18);
                sub_0000000143D48720(pLocal7, *(void**)sub_00000001404B67A0(&((Object_143D23A50_7*)sub_0000000143D42830(&tLocal2))->n70), 1);
                sub_0000000143D36D90(*pArg2, &pArg1->n4FA5A8);
                sub_0000000143D36D90(*pArg2, &pArg1->n4FCC70);
            }
            if (sub_00000001404B6780(&((Object_143D23A50_8*)sub_0000000143D42830(&tLocal2))->n80))
            {
                (void)(pArg3->n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x704), 0));
                void* pLocal8 = &pArg1->nC3AA8;
                sub_0000000143CB76C0(sub_0000000143D422D0(pLocal8, *(void**)sub_00000001404B67A0(&((Object_143D23A50_9*)sub_0000000143D42830(&tLocal2))->n80)));
                Object_143D48830* pLocal9 = (Object_143D48830*)(&pArg1->nC3AA8);
                sub_0000000143D48830(pLocal9, *(void**)sub_00000001404B67A0(&((Object_143D23A50_10*)sub_0000000143D42830(&tLocal2))->n80), 1);
            }
        }
        bLocal1 = true;
    }
    bool bLocal10 = bLocal1;
    sub_0000000143CAB890(&tLocal2);
    return bLocal10;
}
