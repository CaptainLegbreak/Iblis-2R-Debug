// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C5D660;
struct Object_1433FE5C0;
struct Object_143429170;
struct Object_143429420;
struct Object_143447A40;
struct Object_143449B60;
struct Object_1434519D0;
struct Object_143451B30;
struct Object_14344C1A0;
struct Object_14344C1A0_1;
struct Object_14344C1A0_2;
struct Object_14344C1A0_3;
struct Object_14344C1A0_4;
struct Object_14344C1A0
{
    int n00;                            // 0x00
};
struct Object_14344C1A0_1
{
    char _unk0x00[0x8];
    Object_14344C1A0* p08;              // 0x08
    Object_14344C1A0_2* p10;            // 0x10
};
struct Object_14344C1A0_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    char _unk0x28[0x60];
    void* p88;                          // 0x88
    char _unk0x90[0x38];
    unsigned char nC8;                  // 0xC8
};
struct Object_14344C1A0_3
{
    void* _unk0x00[4];
};
struct Object_14344C1A0_4
{
    long long _unk0x00[8];
};

struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
int sub_00000001433FE5C0(Object_1433FE5C0*, int);   // 0x00000001433FE5C0
int sub_00000001433FEE10(void*);   // 0x00000001433FEE10
void* sub_00000001433FEE30(void*);   // 0x00000001433FEE30
void sub_0000000143429170(Object_143429170*, long long, int);   // 0x0000000143429170
void sub_0000000143429420(Object_143429420*, int);   // 0x0000000143429420
void sub_0000000143438E00(void*, int, void*);   // 0x0000000143438E00
void sub_0000000143438E80(void*);   // 0x0000000143438E80
char sub_0000000143442450(int);   // 0x0000000143442450
int sub_0000000143447A40(Object_143447A40*, int);   // 0x0000000143447A40
int sub_0000000143449B60(Object_143449B60*, int, int);   // 0x0000000143449B60
void sub_00000001434519D0(Object_1434519D0*, int, void*);   // 0x00000001434519D0
void* sub_0000000143451B30(Object_143451B30*, int);   // 0x0000000143451B30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014344C1A0
void sub_000000014344C1A0(Object_14344C1A0_1* pArg1)
{
    if (sub_0000000143442450(pArg1->p08->n00))
    {
        return;
    }
    int nLocal1 = (int)(long long)sub_00000001433FEE30(pArg1->p10->p20);
    Object_14344C1A0_3 tLocal2;
    sub_0000000143438E00(&tLocal2, nLocal1, pArg1->p08);
    int nLocal3 = 0;
    int nLocal4 = 0;
    for (; nLocal4 < nLocal1; ++nLocal4)
    {
        sub_00000001434519D0((Object_1434519D0*)(&tLocal2), nLocal3, pArg1->p08);
        void* pLocal5 = pArg1->p10->p20;
        unsigned int nLocal6 = (unsigned int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal5, nLocal4);
        if (nLocal6 >> 24 == 7)
        {
            ++nLocal3;
        }
    }
    Object_14344C1A0_4 tLocal7;
    sub_0000000140C5D660((Object_140C5D660*)(&tLocal7));
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (; nLocal9 < nLocal1; ++nLocal9)
    {
        void* pLocal10 = pArg1->p10->p20;
        int nLocal11 = (int)(long long)sub_0000000143451B30((Object_143451B30*)pLocal10, nLocal9);
        int nLocal12 = (unsigned int)nLocal11 >> 24;
        switch (nLocal12)
        {
        case 7:
            break;
        case 6:
        case 13:
        case 15:
        case 18:
        case 28:
        case 29:
        case 31:
        case 36:
        {
            int nLocal13 = nLocal11 & 0xFFFFFF;
            nLocal13 >= 0 && nLocal13 < sub_00000001433FEE10(&tLocal2) || (_wassert(L"operandAddress>=0 && operandAddress<deltas.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xED7), 0);
            int nLocal14 = nLocal13 - sub_00000001433FE5C0((Object_1433FE5C0*)(&tLocal2), nLocal13);
            nLocal11 = sub_0000000143449B60((Object_143449B60*)pArg1, nLocal12, nLocal14);
            void* pLocal15 = pArg1->p10->p20;
            sub_0000000143429170((Object_143429170*)pLocal15, (long long)nLocal11, nLocal8);
            ++nLocal8;
            break;
        }
        case 34:
        case 41:
        {
            int nLocal16 = nLocal11 & 0xFFFFFF;
            if (nLocal16 > sub_00000001433FEE10(pArg1->p10->p88))
            {
                sub_0000000143447A40((Object_143447A40*)pArg1, 0x1030A);
                break;
            }
            void* pLocal17 = pArg1->p10->p88;
            nLocal16 = sub_00000001433FE5C0((Object_1433FE5C0*)pLocal17, nLocal16 - 1);
            nLocal11 = sub_0000000143449B60((Object_143449B60*)pArg1, nLocal12, nLocal16);
            void* pLocal18 = pArg1->p10->p20;
            sub_0000000143429170((Object_143429170*)pLocal18, (long long)nLocal11, nLocal8);
            ++nLocal8;
            pArg1->p10->nC8 = 1;
            break;
        }
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 14:
        case 16:
        case 17:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 30:
        case 32:
        case 33:
        case 35:
        case 37:
        case 38:
        case 39:
        case 40:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
        case 255:
        {
            void* pLocal19 = pArg1->p10->p20;
            sub_0000000143429170((Object_143429170*)pLocal19, (long long)nLocal11, nLocal8);
            ++nLocal8;
            break;
        }
        default:
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\i18n\\regexcmp.cpp", 0xF27), 0);
            sub_0000000143447A40((Object_143447A40*)pArg1, 0x10300);
        }
    }
    void* pLocal20 = pArg1->p10->p20;
    sub_0000000143429420((Object_143429420*)pLocal20, nLocal8);
    ((UnicodeString*)(&tLocal7))->UnicodeString::~UnicodeString();
    sub_0000000143438E80(&tLocal2);
}
