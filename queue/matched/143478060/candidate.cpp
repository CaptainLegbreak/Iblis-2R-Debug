// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140C5D660;
struct Object_140C614D0;
struct Object_143427580;
struct Object_143427E00;
struct Object_1434280F0;
struct Object_143478FA0;
struct Object_143478FA0_1;
struct Object_143479F80;
struct Object_143478060;
struct Object_143478060_1;
struct Object_143478060_2;
struct Object_143478060_3;
struct Object_143478060_4;
struct Object_143478060_5;
struct Object_143478060_6;
struct Object_143478060
{
    int n00;                            // 0x00
};
struct Object_143478060_1
{
    char _unk0x00[0x70];
    Object_143478060_2* p70;            // 0x70
};
struct Object_143478060_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};
struct Object_143478060_3
{
    char _unk0x00[0x70];
    void* p70;                          // 0x70
};
struct Object_143478060_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_143478060_5
{
    long long _unk0x00[8];
};
struct Object_143478060_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Interface_143478060
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*);
};
struct Interface_143478060_1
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
    virtual void* vf12(void*, void*);
};
struct Interface_143478060_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(void*);
};
struct Interface_143478060_3
{
    virtual void* vf0(int);
};

extern char g_000000014B079DA8[];   // 0x000000014B079DA8
void* sub_0000000140C5D660(Object_140C5D660*);   // 0x0000000140C5D660
bool sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
// iblis: differs the caller takes one byte
void* operator new(unsigned long long);   // 0x00000001433D7BB0
// iblis: differs the operator itself
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_0000000143424F60(void*, void*);   // 0x0000000143424F60
void sub_0000000143424FD0(void*);   // 0x0000000143424FD0
void sub_0000000143427580(Object_143427580*, long long, void*);   // 0x0000000143427580
void sub_0000000143427E00(Object_143427E00*);   // 0x0000000143427E00
void* sub_00000001434280F0(Object_1434280F0*, void*);   // 0x00000001434280F0
char sub_0000000143476060(int);   // 0x0000000143476060
void* sub_0000000143476730(void*, void*, int*);   // 0x0000000143476730
void* sub_0000000143478FA0(Object_143478FA0_1*, Object_143478FA0*);   // 0x0000000143478FA0
void sub_0000000143479240(void*);   // 0x0000000143479240
void* sub_0000000143479F80(Object_143479F80*, void*);   // 0x0000000143479F80
char sub_000000014347A360(void*, void*);   // 0x000000014347A360
void* sub_000000014347A420(void*, int);   // 0x000000014347A420
char sub_000000014347A7A0(int);   // 0x000000014347A7A0
void* sub_000000014347A910(void*, void*);   // 0x000000014347A910
void* sub_000000014347A940(void**, void*, void*, void*);   // 0x000000014347A940

// 0x0000000143478060
void* sub_0000000143478060(Object_143478060_1* pArg1, void* pArg2, void* pArg3, void* pArg4, Object_143478060* pArg5)
{
    sub_0000000143427E00((Object_143427E00*)pArg2);
    sub_00000001434280F0((Object_1434280F0*)pArg2, (void*)sub_0000000143479240);
    if (sub_000000014347A7A0(pArg5->n00))
    {
        Object_143478060_3* pLocal4 = (Object_143478060_3*)pArg1;
        void* pLocal5;
        sub_0000000143424F60(&pLocal5, g_000000014B079DA8);
        if (pArg1->p70)
        {
            void* pLocal6 = &pArg1->p70->n58;
            if (sub_000000014347A360(pLocal6, pArg3))
            {
                void* pLocal7 = pArg1->p70;
                void* pLocal8;
                if (pLocal7)
                {
                    pLocal8 = sub_000000014347A420(pLocal7, 1);
                }
                else
                {
                    pLocal8 = 0;
                }
                pLocal4->p70 = 0;
            }
        }
        if (!pArg1->p70)
        {
            void* pLocal9 = sub_0000000143478FA0((Object_143478FA0_1*)pArg1, (Object_143478FA0*)pArg5);
            if (sub_0000000143476060(pArg5->n00))
            {
                void* pLocal1 = pArg2;
                sub_0000000143424FD0(&pLocal5);
                return pLocal1;
            }
            void* pLocal10 = operator new(312);
            pLocal4->p70 = pLocal10 ? sub_0000000143479F80((Object_143479F80*)pLocal10, pArg3) : 0;
            if (!pArg1->p70)
            {
                pArg5->n00 = 7;
                void* pLocal2 = pArg2;
                sub_0000000143424FD0(&pLocal5);
                return pLocal2;
            }
            int nLocal11 = -1;
            Object_143478060_4* pLocal12 = 0;
            while ((pLocal12 = (Object_143478060_4*)sub_000000014347A910(pLocal9, &nLocal11), pLocal12))
            {
                void* pLocal13 = pLocal12->p10;
                void* pLocal14 = pLocal12->p08;
                Object_143478060_5 tLocal15;
                sub_0000000140C5D660((Object_140C5D660*)(&tLocal15));
                ((Interface_143478060*)pLocal14)->vf4(pLocal13, pArg3, &tLocal15);
                if ((char)sub_0000000140C614D0((Object_140C614D0*)(&tLocal15)))
                {
                    pArg5->n00 = 7;
                }
                else
                {
                    void* pLocal16 = pArg1->p70;
                    sub_000000014347A940((void**)pLocal16, &tLocal15, pLocal13, pArg5);
                    if (sub_000000014347A7A0(pArg5->n00))
                    {
                        sub_00000001433DA3A0(&tLocal15);
                        continue;
                    }
                }
                void* pLocal17 = pArg1->p70;
                void* pLocal18;
                if (pLocal17)
                {
                    pLocal18 = sub_000000014347A420(pLocal17, 1);
                }
                else
                {
                    pLocal18 = 0;
                }
                pLocal4->p70 = 0;
                void* pLocal3 = pArg2;
                sub_00000001433DA3A0(&tLocal15);
                sub_0000000143424FD0(&pLocal5);
                return pLocal3;
            }
        }
        sub_0000000143424FD0(&pLocal5);
    }
    void* pLocal19 = ((Interface_143478060_1*)pArg1)->vf12(pArg4, pArg5);
    int nLocal20 = -1;
    Object_143478060_6* pLocal21 = 0;
    void* pLocal22;
    while ((pLocal22 = pArg1->p70, pLocal21 = (Object_143478060_6*)sub_000000014347A910(pLocal22, &nLocal20), pLocal21))
    {
        void* pLocal23 = pLocal21->p08;
        if (pLocal19 && !(char)((Interface_143478060_2*)pLocal19)->vf7(pLocal23))
        {
            continue;
        }
        void* pLocal24 = pLocal21->p10;
        void* pLocal25 = sub_0000000143476730(pLocal23, pLocal24, (int*)pArg5);
        sub_0000000143427580((Object_143427580*)pArg2, (long long)pLocal25, pArg5);
        if (sub_0000000143476060(pArg5->n00))
        {
            sub_0000000143427E00((Object_143427E00*)pArg2);
            break;
        }
    }
    void* pLocal26 = pLocal19;
    void* pLocal27;
    if (pLocal26)
    {
        pLocal27 = ((Interface_143478060_3*)pLocal26)->vf0(1);
    }
    else
    {
        pLocal27 = 0;
    }
    return pArg2;
}
