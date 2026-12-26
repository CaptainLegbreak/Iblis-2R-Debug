// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140C5D660;
struct Object_1433D8730;
struct Object_1433DE010;
struct Object_1433DE4D0;
struct Object_143401200;
struct Object_143401290;
struct Object_1434348E0;
struct Result_140F394A0;
struct Table_140F394A0;
enum TypeId_140F39190 : int;
struct Object_143400390;
struct Object_143400390_1;
struct Object_143400390_2;
struct Object_143400390_3;
struct Object_143400390_4;
struct Object_143400390_5;
namespace icu_58 { class Normalizer2 { public: virtual void vf0(); }; }
namespace icu_58 { class Normalizer2WithImpl { public: virtual void vf0(); }; }
struct Object_143400390
{
    int n00;                            // 0x00
};
struct Object_143400390_1
{
    long long _unk0x00[8];
};
struct Object_143400390_2
{
    long long _unk0x00[8];
};
struct Object_143400390_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143400390_4
{
    void* _unk0x00[8];
};
struct Object_143400390_5
{
    long long _unk0x00[8];
};
struct Interface_143400390
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(void*, void*, unsigned char, void*, void*, void*);
};
struct Interface_143400390_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, void*, void*);
    virtual void vf4(void*, void*, void*);
};

struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
int sub_00000001433D8730(void*, void*, int, Object_1433D8730*);   // 0x00000001433D8730
void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void* sub_00000001433D9FE0(Object_1433DE4D0*, unsigned short*, int, int);   // 0x00000001433D9FE0
int Length(Object_1433DE010*);   // 0x00000001433DE010
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
void* sub_0000000143401200(Object_143401200*, void*, void*);   // 0x0000000143401200
void sub_0000000143401290(Object_143401290*);   // 0x0000000143401290
bool sub_00000001434017C0(Table_140F394A0*, TypeId_140F39190, unsigned int, Result_140F394A0*, int);   // 0x00000001434017C0
bool sub_000000014342C180(Object_1434348E0*, int, int*);   // 0x000000014342C180

// 0x0000000143400390
int sub_0000000143400390(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, char nArg7, Object_143400390* pArg8)
{
    if (sub_00000001433FEE70(pArg8->n00))
    {
        return 0;
    }
    if ((!pArg5 ? nArg6 != 0 : nArg6 < -1) || (!pArg2 ? nArg4 || nArg3 : nArg4 < 0 || nArg3 < -1) || (pArg2 == pArg5 && pArg2))
    {
        pArg8->n00 = 1;
        return 0;
    }
    Object_143400390_1 tLocal2;
    sub_00000001433D9FE0((Object_1433DE4D0*)(&tLocal2), (unsigned short*)pArg2, nArg3, nArg4);
    nArg3 = Length((Object_1433DE010*)(&tLocal2));
    if (nArg6)
    {
        void* pLocal3 = pArg1;
        Object_143400390_3* pLocal4 = (Object_143400390_3*)dynamic_cast<icu_58::Normalizer2WithImpl*>((icu_58::Normalizer2*)pLocal3);
        if (pLocal4)
        {
            Object_143400390_2 tLocal5;
            sub_0000000140C5D660((Object_140C5D660*)(&tLocal5));
            Object_143400390_4 tLocal6;
            sub_0000000143401200((Object_143401200*)(&tLocal6), pLocal4->p08, &tLocal2);
            if ((char)sub_000000014342C180((Object_1434348E0*)(&tLocal6), nArg3 + nArg6 + 1, (int*)pArg8))
            {
                ((Interface_143400390*)pLocal4)->vf16(pArg5, nArg6 >= 0 ? (short*)pArg5 + nArg6 : 0, (unsigned char)nArg7, &tLocal5, &tLocal6, pArg8);
            }
            sub_0000000143401290((Object_143401290*)(&tLocal6));
            if ((sub_00000001433FEE70(pArg8->n00) || Length((Object_1433DE010*)(&tLocal2)) > nArg4) && pArg2)
            {
                sub_00000001434017C0((Table_140F394A0*)(&tLocal5), (TypeId_140F39190)0, 0x7FFFFFFF, (Result_140F394A0*)((char*)((short*)pArg2 + nArg3) - ((long long)Length((Object_1433DE010*)(&tLocal5)) << 1)), 0);
                if (nArg3 < nArg4)
                {
                    ((unsigned short*)pArg2)[nArg3] = 0;
                }
            }
            ((UnicodeString*)(&tLocal5))->UnicodeString::~UnicodeString();
        }
        else
        {
            Object_143400390_5 tLocal7;
            sub_00000001433D9EE0((Object_1433DE4D0*)(&tLocal7), nArg6 < 0 ? true : false, (unsigned short*)pArg5, nArg6);
            if (nArg7)
            {
                ((Interface_143400390_1*)pLocal3)->vf3(&tLocal2, &tLocal7, pArg8);
            }
            else
            {
                ((Interface_143400390_1*)pLocal3)->vf4(&tLocal2, &tLocal7, pArg8);
            }
            ((UnicodeString*)(&tLocal7))->UnicodeString::~UnicodeString();
        }
    }
    int nLocal1 = sub_00000001433D8730(&tLocal2, pArg2, nArg4, (Object_1433D8730*)pArg8);
    ((UnicodeString*)(&tLocal2))->UnicodeString::~UnicodeString();
    return nLocal1;
}
