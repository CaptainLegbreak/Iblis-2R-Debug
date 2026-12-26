// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140C5D660;
struct Object_1433DA0F0;
struct Object_1433DE010;
struct Object_14347D480;
struct Object_143486270;
struct Object_14347F580;
struct Object_14347F580_1;
struct Object_14347F580_2;
struct Object_14347F580_3;
struct Object_14347F580
{
    int n00;                            // 0x00
};
struct Object_14347F580_1
{
    void* _unk0x00[8];
};
struct Object_14347F580_2
{
    void* _unk0x00[8];
};
struct Object_14347F580_3
{
    long long _unk0x00[8];
};
struct Interface_14347F580
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(int, int, void*);
};
struct Interface_14347F580_1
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
};

struct Class_1433D8D80
{
    void* operator=(void*);   // 0x00000001433D8D80
    void* _unk0x00[1];
};
struct UnicodeString
{
    ~UnicodeString();   // 0x00000001433DA3A0
    void* _unk0x00[1];
};
void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
void* sub_0000000140C5DE70(void*, void*);   // 0x0000000140C5DE70
void* sub_00000001433DA0F0(Object_1433DA0F0*, void*, int, int);   // 0x00000001433DA0F0
unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(Object_1433DE010*);   // 0x00000001433DE010
char sub_000000014347CC40(int);   // 0x000000014347CC40
void* sub_000000014347D480(void*, void*, void*, Object_14347D480*);   // 0x000000014347D480
char sub_00000001434801F0(void*, int);   // 0x00000001434801F0
bool sub_0000000143480260(void*, int);   // 0x0000000143480260
bool sub_00000001434802C0(void*, int);   // 0x00000001434802C0
char sub_0000000143481650(int);   // 0x0000000143481650
int sub_0000000143481710(void*);   // 0x0000000143481710
int sub_0000000143481770(void*, void*, int, int);   // 0x0000000143481770
void* sub_0000000143481800(void*, unsigned short, int);   // 0x0000000143481800
void sub_0000000143481890(void*, int);   // 0x0000000143481890
int sub_0000000143486270(void*, Object_143486270*, char);   // 0x0000000143486270

// 0x000000014347F580
void* sub_000000014347F580(void* pArg1, void* pArg2, void* pArg3, Object_14347F580* pArg4)
{
    int nLocal2 = sub_0000000143481710(pArg3);
    char nLocal3 = 0;
    char nLocal4 = 0;
    char nLocal5 = 0;
    if (sub_000000014347CC40(pArg4->n00))
    {
        return pArg1;
    }
    if (nLocal2 + 5 > Length((Object_1433DE010*)pArg2))
    {
        pArg4->n00 = 1;
        return pArg1;
    }
    if ((char)sub_00000001434802C0(pArg2, nLocal2))
    {
        nLocal3 = 1;
        nLocal2 += 2;
        nLocal2 = sub_0000000143486270(pArg2, (Object_143486270*)(&nLocal2), 0);
        if (nLocal2 < Length((Object_1433DE010*)pArg2) && sub_00000001433DDA90(pArg2, nLocal2) == 94)
        {
            ++nLocal2;
            nLocal5 = 1;
        }
    }
    else
    {
        if (sub_00000001434801F0(pArg2, nLocal2) || (char)sub_0000000143480260(pArg2, nLocal2))
        {
            unsigned short nLocal6 = sub_00000001433DDA90(pArg2, nLocal2 + 1);
            nLocal5 = nLocal6 == 80 ? true : false;
            nLocal4 = nLocal6 == 78 ? true : false;
            nLocal2 += 2;
            nLocal2 = sub_0000000143486270(pArg2, (Object_143486270*)(&nLocal2), 0);
            int nLocal7;
            if (nLocal2 == Length((Object_1433DE010*)pArg2) || (nLocal7 = nLocal2, ++nLocal2, sub_00000001433DDA90(pArg2, nLocal7) != 123))
            {
                pArg4->n00 = 1;
                return pArg1;
            }
        }
        else
        {
            pArg4->n00 = 1;
            return pArg1;
        }
    }
    int nLocal8;
    if (nLocal3)
    {
        nLocal8 = sub_0000000143481770(pArg2, (void*)L":]", 2, nLocal2);
    }
    else
    {
        nLocal8 = (int)(long long)sub_0000000143481800(pArg2, 125, nLocal2);
    }
    if (nLocal8 < 0)
    {
        pArg4->n00 = 1;
        return pArg1;
    }
    int nLocal9 = (int)(long long)sub_0000000143481800(pArg2, 61, nLocal2);
    Object_14347F580_1 tLocal10;
    sub_0000000140C5D660((Object_140C5D660*)(&tLocal10));
    Object_14347F580_2 tLocal11;
    sub_0000000140C5D660((Object_140C5D660*)(&tLocal11));
    if (nLocal9 >= 0 && nLocal9 < nLocal8 && !nLocal4)
    {
        ((Interface_14347F580*)pArg2)->vf2(nLocal2, nLocal9, &tLocal10);
        ((Interface_14347F580*)pArg2)->vf2(nLocal9 + 1, nLocal8, &tLocal11);
    }
    else
    {
        ((Interface_14347F580*)pArg2)->vf2(nLocal2, nLocal8, &tLocal10);
        if (nLocal4)
        {
            ((Class_1433D8D80*)(&tLocal11))->operator=(&tLocal10);
            Object_14347F580_3 tLocal12;
            sub_0000000140C5DE70(&tLocal10, sub_00000001433DA0F0((Object_1433DA0F0*)(&tLocal12), (void*)"na", 2, 0));
            ((UnicodeString*)(&tLocal12))->UnicodeString::~UnicodeString();
        }
    }
    sub_000000014347D480(pArg1, &tLocal10, &tLocal11, (Object_14347D480*)pArg4);
    if (sub_0000000143481650(pArg4->n00))
    {
        if (nLocal5)
        {
            ((Interface_14347F580_1*)pArg1)->vf21();
        }
        sub_0000000143481890(pArg3, nLocal8 + (nLocal3 ? 2 : 1));
    }
    void* pLocal1 = pArg1;
    ((UnicodeString*)(&tLocal11))->UnicodeString::~UnicodeString();
    ((UnicodeString*)(&tLocal10))->UnicodeString::~UnicodeString();
    return pLocal1;
}
