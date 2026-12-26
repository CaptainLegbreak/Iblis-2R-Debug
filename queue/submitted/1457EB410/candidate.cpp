// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1457F1D60_1;
struct sub_000000014033A950_Object;
struct Object_1457EB410;
struct Object_1457EB410_1;
struct Object_1457EB410_2;
struct Object_1457EB410_3;
struct Object_1457EB410_4;
struct Object_1457EB410_5;
struct Object_1457EB410_6;
struct Object_1457EB410_7;
struct Object_1457EB410_8;
struct Object_1457EB410_9;
struct Object_1457EB410
{
    void* p00;                          // 0x00
};
struct Object_1457EB410_1
{
    void* _unk0x00[5];
};
struct Object_1457EB410_2
{
    void* _unk0x00[3];
};
struct Object_1457EB410_3
{
    void* _unk0x00[5];
};
struct Object_1457EB410_4
{
    void* _unk0x00[3];
};
struct Object_1457EB410_5
{
    void* _unk0x00[3];
};
struct Object_1457EB410_6
{
    void* _unk0x00[5];
};
struct Object_1457EB410_7
{
    void* _unk0x00[6];
};
struct Object_1457EB410_8
{
    int n00;                            // 0x00
};
struct Object_1457EB410_9
{
    void* _unk0x00[3];
};
struct Interface_1457EB410
{
    virtual void vf0();
    virtual bool vf1();
    virtual void* vf2(void*);
    virtual void* vf3();
};
struct Interface_1457EB410_1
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
    virtual int vf20(void*, void*, int, void*, void*);
};
struct Interface_1457EB410_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual int vf4(int, int, void*, void*);
};

void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void* sub_00000001451FB6F0(void*, void*);   // 0x00000001451FB6F0
// iblis: differs the types it is used with here
void sub_00000001451FC1A0(void*);   // 0x00000001451FC1A0
void* sub_00000001451FC700(void*);   // 0x00000001451FC700
void sub_000000014579BE40(void*);   // 0x000000014579BE40
void sub_000000014579BF50(void*);   // 0x000000014579BF50
void sub_000000014579BF70(void*);   // 0x000000014579BF70
void sub_00000001457EC6F0(void*, void*);   // 0x00000001457EC6F0
// iblis: differs the types it is used with here
void* sub_00000001457ECA00(void*, void*, void*);   // 0x00000001457ECA00
void* sub_00000001457EFD50(void*);   // 0x00000001457EFD50
void* sub_00000001457EFD70(void*);   // 0x00000001457EFD70
void sub_00000001457EFE30(void*, void*, void*, void*);   // 0x00000001457EFE30
void sub_00000001457EFF30(void*, void*, void*, void*);   // 0x00000001457EFF30
void sub_00000001457EFFC0(void*, void*, void*, void*);   // 0x00000001457EFFC0
void sub_00000001457F0050(void*, void*, void*, void*);   // 0x00000001457F0050
void sub_00000001457F0250(void*);   // 0x00000001457F0250
void sub_00000001457F0280(void*);   // 0x00000001457F0280
void* sub_00000001457F05F0(void*);   // 0x00000001457F05F0
void* sub_00000001457F0C50(void*);   // 0x00000001457F0C50
void sub_00000001457F0E00(void*);   // 0x00000001457F0E00
void sub_00000001457F0E20(void*);   // 0x00000001457F0E20
void sub_00000001457F0E60(void*);   // 0x00000001457F0E60
void sub_00000001457F0FB0(void*);   // 0x00000001457F0FB0
void sub_00000001457F1170(void*, void*);   // 0x00000001457F1170
void* sub_00000001457F1580(void*);   // 0x00000001457F1580
void* sub_00000001457F15E0(void*);   // 0x00000001457F15E0
void* sub_00000001457F1760(void*);   // 0x00000001457F1760
void* sub_00000001457F19D0(void*);   // 0x00000001457F19D0
void sub_00000001457F1D60(Object_1457F1D60_1**, Object_1457F1D60_1*);   // 0x00000001457F1D60
void sub_00000001457F4410(void*, void*);   // 0x00000001457F4410

// 0x00000001457EB410
void* sub_00000001457EB410(Object_1457EB410* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, ((Interface_1457EB410*)pArg1->p00)->vf3());
    if (!((Interface_1457EB410*)pArg1->p00)->vf1())
    {
        Object_1457EB410_1 tLocal3;
        void* pLocal2 = sub_00000001457F05F0(&tLocal3);
        Object_1457EB410_2 tLocal5;
        void* pLocal4 = sub_00000001457F0C50(&tLocal5);
        int nLocal6 = -0x7FFBFE10;
        sub_00000001457F0050(pArg2, &nLocal6, pLocal4, pLocal2);
        sub_000000014579BF70(&tLocal5);
        sub_000000014579BE40(&tLocal3);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pArg2;
    }
    void* pLocal7;
    sub_00000001457F0250(&pLocal7);
    void* pLocal9;
    void* pLocal8 = sub_00000001457F1760(((Interface_1457EB410*)pArg1->p00)->vf2(&pLocal9));
    void* pLocal11;
    void* pLocal12;
    int nLocal10 = ((Interface_1457EB410_1*)pLocal8)->vf20(sub_00000001451FC700(sub_00000001451FB6F0(&pLocal11, (void*)L"WQL")), sub_00000001451FC700(sub_00000001451FB6F0(&pLocal12, sub_00000001433B29D0(pArg3))), 48, 0, sub_00000001457F19D0(&pLocal7));
    sub_00000001451FC1A0(&pLocal11);
    sub_00000001451FC1A0(&pLocal12);
    sub_00000001457F0E60(&pLocal9);
    if (nLocal10 < 0)
    {
        Object_1457EB410_3 tLocal14;
        void* pLocal13 = sub_00000001457F05F0(&tLocal14);
        Object_1457EB410_4 tLocal16;
        void* pLocal15 = sub_00000001457F0C50(&tLocal16);
        sub_00000001457EFF30(pArg2, &nLocal10, pLocal15, pLocal13);
        sub_000000014579BF70(&tLocal16);
        sub_000000014579BE40(&tLocal14);
        sub_00000001457F0E00(&pLocal7);
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
        return pArg2;
    }
    Object_1457EB410_5 tLocal17;
    sub_00000001457F0C50(&tLocal17);
    Object_1457EB410_6 tLocal18;
    sub_00000001457F05F0(&tLocal18);
    int nLocal19 = 10;
    unsigned char nLocal20 = 1;
    do
    {
        void* pLocal21 = sub_00000001457F15E0(&pLocal7);
        long long aLocal22[10];
        unsigned int nLocal23;
        nLocal10 = ((Interface_1457EB410_2*)pLocal21)->vf4(-1, 10, aLocal22, &nLocal23);
        if (nLocal10 >= 0)
        {
            void* aLocal24[10];
            VectorConstructorIterator((long long)aLocal24, 8, 10, (void(*)(void*))sub_00000001457F0280);
            unsigned int nLocal25 = 0;
            for (; nLocal25 < nLocal23; ++nLocal25)
            {
                void* pLocal26 = &aLocal24[nLocal25];
                sub_00000001457F1D60((Object_1457F1D60_1**)pLocal26, (Object_1457F1D60_1*)aLocal22[nLocal25]);
            }
            unsigned int nLocal27 = 0;
            for (; nLocal27 < nLocal23; ++nLocal27)
            {
                if (nLocal20)
                {
                    Object_1457EB410_7 tLocal28;
                    sub_00000001457EC6F0(&tLocal28, sub_00000001457F1580(&aLocal24[nLocal27]));
                    void* pLocal29 = &tLocal28;
                    int nLocal30 = ((Object_1457EB410_8*)sub_00000001457EFD70(pLocal29))->n00;
                    if (nLocal30 < 0)
                    {
                        sub_00000001457EFE30(pArg2, &nLocal30, &tLocal17, &tLocal18);
                        sub_00000001457F0FB0(&tLocal28);
                        VectorDestructorIterator((long long)aLocal24, 8, 10, (void(*)(void*))sub_00000001457F0E20);
                        sub_000000014579BE40(&tLocal18);
                        sub_000000014579BF70(&tLocal17);
                        sub_00000001457F0E00(&pLocal7);
                        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
                        return pArg2;
                    }
                    sub_00000001457F1170(&tLocal18, sub_00000001457EFD50(pLocal29));
                    nLocal20 = 0;
                    sub_00000001457F0FB0(&tLocal28);
                }
                Object_1457EB410_9 tLocal31;
                sub_00000001457F4410(&tLocal17, sub_00000001457ECA00(&tLocal31, sub_00000001457F1580(&aLocal24[nLocal27]), &tLocal18));
                sub_000000014579BF50(&tLocal31);
            }
            VectorDestructorIterator((long long)aLocal24, 8, 10, (void(*)(void*))sub_00000001457F0E20);
        }
    } while (!nLocal10);
    int nLocal32 = 0;
    sub_00000001457EFFC0(pArg2, &nLocal32, &tLocal17, &tLocal18);
    sub_000000014579BE40(&tLocal18);
    sub_000000014579BF70(&tLocal17);
    sub_00000001457F0E00(&pLocal7);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pArg2;
}
