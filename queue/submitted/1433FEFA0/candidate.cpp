// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433D8730;
struct Object_1433DE4D0;
struct Object_143401200;
struct Object_143401290;
struct Object_1434348E0;
struct Object_1433FEFA0;
struct Object_1433FEFA0_1;
struct Object_1433FEFA0_2;
struct Object_1433FEFA0_3;
struct Object_1433FEFA0_4;
namespace icu_58 { class Normalizer2 { public: virtual void vf0(); }; }
namespace icu_58 { class Normalizer2WithImpl { public: virtual void vf0(); }; }
struct Object_1433FEFA0
{
    int n00;                            // 0x00
};
struct Object_1433FEFA0_1
{
    long long _unk0x00[8];
};
struct Object_1433FEFA0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1433FEFA0_3
{
    void* _unk0x00[8];
};
struct Object_1433FEFA0_4
{
    long long _unk0x00[8];
};
struct Interface_1433FEFA0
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
    virtual void vf15(void*, void*, void*, void*);
};
struct Interface_1433FEFA0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, void*);
};

struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
int sub_00000001433D8730(void*, void*, int, Object_1433D8730*);   // 0x00000001433D8730
void* sub_00000001433D9EE0(Object_1433DE4D0*, char, unsigned short*, int);   // 0x00000001433D9EE0
void* sub_00000001433D9FE0(Object_1433DE4D0*, unsigned short*, int, int);   // 0x00000001433D9FE0
char sub_00000001433FEE70(int);   // 0x00000001433FEE70
void* sub_0000000143401200(Object_143401200*, void*, void*);   // 0x0000000143401200
void sub_0000000143401290(Object_143401290*);   // 0x0000000143401290
bool sub_000000014342C180(Object_1434348E0*, int, int*);   // 0x000000014342C180

// 0x00000001433FEFA0
int sub_00000001433FEFA0(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, Object_1433FEFA0* pArg6)
{
    if (sub_00000001433FEE70(pArg6->n00))
    {
        return 0;
    }
    if ((!pArg2 ? nArg3 != 0 : nArg3 < -1) || (!pArg4 ? nArg5 != 0 : nArg5 < 0) || (pArg2 == pArg4 && pArg2))
    {
        pArg6->n00 = 1;
        return 0;
    }
    Object_1433FEFA0_1 tLocal2;
    sub_00000001433D9FE0((Object_1433DE4D0*)(&tLocal2), (unsigned short*)pArg4, 0, nArg5);
    if (nArg3)
    {
        void* pLocal3 = pArg1;
        Object_1433FEFA0_2* pLocal4 = (Object_1433FEFA0_2*)dynamic_cast<icu_58::Normalizer2WithImpl*>((icu_58::Normalizer2*)pLocal3);
        if (pLocal4)
        {
            Object_1433FEFA0_3 tLocal5;
            sub_0000000143401200((Object_143401200*)(&tLocal5), pLocal4->p08, &tLocal2);
            if ((char)sub_000000014342C180((Object_1434348E0*)(&tLocal5), nArg3, (int*)pArg6))
            {
                ((Interface_1433FEFA0*)pLocal4)->vf15(pArg2, nArg3 >= 0 ? (short*)pArg2 + nArg3 : 0, &tLocal5, pArg6);
            }
            sub_0000000143401290((Object_143401290*)(&tLocal5));
        }
        else
        {
            Object_1433FEFA0_4 tLocal6;
            sub_00000001433D9EE0((Object_1433DE4D0*)(&tLocal6), nArg3 < 0 ? true : false, (unsigned short*)pArg2, nArg3);
            ((Interface_1433FEFA0_1*)pLocal3)->vf2(&tLocal6, &tLocal2, pArg6);
            ((UnicodeString*)(&tLocal6))->UnicodeString::~UnicodeString();
        }
    }
    int nLocal1 = sub_00000001433D8730(&tLocal2, pArg4, nArg5, (Object_1433D8730*)pArg6);
    ((UnicodeString*)(&tLocal2))->UnicodeString::~UnicodeString();
    return nLocal1;
}
