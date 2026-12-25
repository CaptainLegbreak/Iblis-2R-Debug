// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D246E0;
struct Object_143D246E0_1;
struct Object_143D246E0_2;
struct Object_143D246E0_3;
struct Object_143D246E0_4;
struct Object_143D246E0_5;
struct Object_143D246E0_6;
struct Object_143D246E0_7;
struct Object_143D426B0;
struct Object_143D48720;
struct Object_143D48830;
struct Object_143D48940;
struct Object_143D48A50;
struct Object_143D246E0_7
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143D246E0_6
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_143D246E0_5
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_143D246E0_4
{
    char _unk0x00[0x60];
    unsigned char n60;                      // 0x60
};
struct Object_143D246E0_3
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D246E0_2
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};
struct Object_143D246E0_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_143D246E0
{
    char _unk0x00[0x1E188];
    unsigned char n1E188;                   // 0x1E188
    char _unk0x1E189[0x576EF];
    unsigned char n75878;                   // 0x75878
    char _unk0x75879[0x4E22F];
    unsigned char nC3AA8;                   // 0xC3AA8
    char _unk0xC3AA9[0x1006F];
    unsigned char nD3B18;                   // 0xD3B18
};

bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
void* sub_0000000143D48720(Object_143D48720*, void*, unsigned char);   // 0x0000000143D48720
void* sub_0000000143D48830(Object_143D48830*, void*, unsigned char);   // 0x0000000143D48830
void* sub_0000000143D48940(Object_143D48940*, void*, unsigned char);   // 0x0000000143D48940
void* sub_0000000143D48A50(Object_143D48A50*, void*, unsigned char);   // 0x0000000143D48A50

// 0x0000000143D246E0
void* sub_0000000143D246E0(Object_143D246E0* pArg1, void* pArg2, unsigned char nArg3, Object_143D246E0_1* pArg4)
{
    void* pLocal1 = &pArg1->n1E188;
    Object_143D426B0* pLocal2 = (Object_143D426B0*)sub_0000000143D42310(pLocal1, pArg2);
    (void)(pArg4->n24 == 1 || (_wassert((wchar_t const*)L"lockVariant.lockTypeInUse == AccountLockVariant::LockType::UNIQUE_LOCK", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSAccountStorage.cpp", 0x58E), 0));
    if (sub_0000000143D426B0(pLocal2))
    {
        if (sub_00000001404B6780(&((Object_143D246E0_2*)sub_0000000143D42830(pLocal2))->n70))
        {
            Object_143D48720* pLocal3 = (Object_143D48720*)(&pArg1->nD3B18);
            sub_0000000143D48720(pLocal3, *(void**)sub_00000001404B67A0(&((Object_143D246E0_3*)sub_0000000143D42830(pLocal2))->n70), nArg3);
        }
        if (sub_00000001404B6780(&((Object_143D246E0_4*)sub_0000000143D42830(pLocal2))->n60))
        {
            Object_143D48A50* pLocal4 = (Object_143D48A50*)(&pArg1->n75878);
            sub_0000000143D48A50(pLocal4, *(void**)sub_00000001404B67A0(&((Object_143D246E0_5*)sub_0000000143D42830(pLocal2))->n60), nArg3);
        }
        if (sub_00000001404B6780(&((Object_143D246E0_6*)sub_0000000143D42830(pLocal2))->n80))
        {
            Object_143D48830* pLocal5 = (Object_143D48830*)(&pArg1->nC3AA8);
            sub_0000000143D48830(pLocal5, *(void**)sub_00000001404B67A0(&((Object_143D246E0_7*)sub_0000000143D42830(pLocal2))->n80), nArg3);
        }
    }
    Object_143D48940* pLocal6 = (Object_143D48940*)(&pArg1->n1E188);
    return sub_0000000143D48940(pLocal6, pArg2, nArg3);
}
