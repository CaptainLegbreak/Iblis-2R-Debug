// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143426AC0;
struct Object_1434422B0;
struct Object_143442300;
struct Object_14347FC40;
struct Object_14347FC40_4;
struct Object_14347D480;
struct Object_14347D480_1;
struct Object_14347D480_2;
struct Object_14347D480_3;
struct Object_14347D480_4;
struct Object_14347D480_5;
struct Object_14347D480_6;
struct Object_14347D480
{
    int n00;                            // 0x00
};
struct Object_14347D480_1
{
    long long _unk0x00[8];
};
struct Object_14347D480_2
{
    long long _unk0x00[8];
};
struct Object_14347D480_3
{
    char n00;                           // 0x00
};
struct Object_14347D480_4
{
    char n00;                           // 0x00
};
struct Object_14347D480_5
{
    long long _unk0x00[16];
};
struct Object_14347D480_6
{
    long long _unk0x00[16];
};
struct Interface_14347D480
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
    virtual bool vf10();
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
    virtual void vf22();
};

void* sub_00000001433DDCB0(void*);   // 0x00000001433DDCB0
int Length(void*);   // 0x00000001433DE010
void sub_0000000143424FA0(void*);   // 0x0000000143424FA0
void* sub_0000000143425350(void*);   // 0x0000000143425350
void* sub_0000000143426AC0(Object_143426AC0*);   // 0x0000000143426AC0
void* sub_000000014343AE00(void*, int, int);   // 0x000000014343AE00
void* sub_000000014343C920(void*, int);   // 0x000000014343C920
int sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300
void sub_000000014345A650(void*, void*);   // 0x000000014345A650
void* sub_000000014345C4D0(void*, void*, void*);   // 0x000000014345C4D0
char sub_000000014347CC40(int);   // 0x000000014347CC40
void* sub_000000014347D380(void*, int, int, void*);   // 0x000000014347D380
void sub_000000014347FC40(Object_14347FC40_4*, void*, void*, int, Object_14347FC40*);   // 0x000000014347FC40
void sub_0000000143480320(int, void*);   // 0x0000000143480320
void sub_00000001434803C0(int, void*);   // 0x00000001434803C0
bool sub_00000001434804C0(void*, void*, int);   // 0x00000001434804C0
char sub_0000000143481650(int);   // 0x0000000143481650
int sub_000000014348E510(int, void*, void*);   // 0x000000014348E510
int sub_00000001434ADAA0(void*);   // 0x00000001434ADAA0
int sub_00000001434ADAF0(int, void*);   // 0x00000001434ADAF0
int sub_00000001434ADB20(long long, long long);   // 0x00000001434ADB20
double sub_0000000143AFA9C0(void*, void*);   // 0x0000000143AFA9C0
bool sub_000000014533E8E0(void*, int);   // 0x000000014533E8E0

// 0x000000014347D480
void* sub_000000014347D480(void* pArg1, void* pArg2, void* pArg3, Object_14347D480* pArg4)
{
    if (sub_000000014347CC40(pArg4->n00) || (char)sub_0000000143442300((Object_143442300*)pArg1))
    {
        return pArg1;
    }
    int nLocal19 = Length(pArg2);
    void* pLocal20 = sub_00000001433DDCB0(pArg2);
    int nLocal21;
    void* pLocal22;
    if (!(char)sub_000000014533E8E0(pLocal20, nLocal19) || (nLocal21 = Length(pArg3), pLocal22 = sub_00000001433DDCB0(pArg3), !(char)sub_000000014533E8E0(pLocal22, nLocal21)))
    {
        pArg4->n00 = 1;
        return pArg1;
    }
    Object_14347D480_1 tLocal23;
    sub_0000000143426AC0((Object_143426AC0*)(&tLocal23));
    Object_14347D480_2 tLocal24;
    sub_0000000143426AC0((Object_143426AC0*)(&tLocal24));
    sub_000000014345C4D0(&tLocal23, pArg2, pArg4);
    sub_000000014345C4D0(&tLocal24, pArg3, pArg4);
    if (sub_000000014347CC40(pArg4->n00))
    {
        void* pLocal1 = pArg1;
        sub_0000000143424FA0(&tLocal24);
        sub_0000000143424FA0(&tLocal23);
        return pLocal1;
    }
    char nLocal25 = 0;
    char nLocal26 = 0;
    int nLocal27;
    int nLocal28;
    if (Length(pArg3) > 0)
    {
        nLocal27 = sub_00000001434ADAA0(sub_0000000143425350(&tLocal23));
        if (nLocal27 == -1)
        {
            pArg4->n00 = 1;
            void* pLocal2 = pArg1;
            sub_0000000143424FA0(&tLocal24);
            sub_0000000143424FA0(&tLocal23);
            return pLocal2;
        }
        if (nLocal27 == 0x1005)
        {
            nLocal27 = 0x2000;
        }
        if ((nLocal27 >= 0 && nLocal27 < 61) || (nLocal27 >= 0x1000 && nLocal27 < 0x1016) || (nLocal27 >= 0x2000 && nLocal27 < 0x2001))
        {
            nLocal28 = sub_00000001434ADAF0(nLocal27, sub_0000000143425350(&tLocal24));
            if (nLocal28 == -1)
            {
                if (nLocal27 == 0x1002 || nLocal27 == 0x1011 || nLocal27 == 0x1010)
                {
                    Object_14347D480_3* pLocal30;
                    double fLocal29 = sub_0000000143AFA9C0(sub_0000000143425350(&tLocal24), &pLocal30);
                    nLocal28 = (int)fLocal29;
                    if ((double)nLocal28 != fLocal29 || nLocal28 < 0 || pLocal30->n00)
                    {
                        pArg4->n00 = 1;
                        void* pLocal3 = pArg1;
                        sub_0000000143424FA0(&tLocal24);
                        sub_0000000143424FA0(&tLocal23);
                        return pLocal3;
                    }
                    nLocal25 = 1;
                }
                else
                {
                    pArg4->n00 = 1;
                    void* pLocal4 = pArg1;
                    sub_0000000143424FA0(&tLocal24);
                    sub_0000000143424FA0(&tLocal23);
                    return pLocal4;
                }
            }
        }
        else
        {
            switch (nLocal27)
            {
            case 12288:
            {
                    Object_14347D480_4* pLocal32;
                double fLocal31 = sub_0000000143AFA9C0(sub_0000000143425350(&tLocal24), &pLocal32);
                if (pLocal32->n00)
                {
                    pArg4->n00 = 1;
                    void* pLocal5 = pArg1;
                    sub_0000000143424FA0(&tLocal24);
                    sub_0000000143424FA0(&tLocal23);
                    return pLocal5;
                }
                sub_000000014347FC40((Object_14347FC40_4*)pArg1, (void*)sub_0000000143480320, &fLocal31, 1, (Object_14347FC40*)pArg4);
                void* pLocal6 = pArg1;
                sub_0000000143424FA0(&tLocal24);
                sub_0000000143424FA0(&tLocal23);
                return pLocal6;
            }
            case 16389:
            {
                    Object_14347D480_5 tLocal33;
                if (!(char)sub_00000001434804C0(&tLocal33, sub_0000000143425350(&tLocal24), 128))
                {
                    pArg4->n00 = 1;
                    void* pLocal7 = pArg1;
                    sub_0000000143424FA0(&tLocal24);
                    sub_0000000143424FA0(&tLocal23);
                    return pLocal7;
                }
                int nLocal34 = sub_000000014348E510(2, &tLocal33, pArg4);
                if (sub_0000000143481650(pArg4->n00))
                {
                    ((Interface_14347D480*)pArg1)->vf22();
                    sub_000000014343C920(pArg1, nLocal34);
                    void* pLocal8 = pArg1;
                    sub_0000000143424FA0(&tLocal24);
                    sub_0000000143424FA0(&tLocal23);
                    return pLocal8;
                }
                else
                {
                    pArg4->n00 = 1;
                    void* pLocal9 = pArg1;
                    sub_0000000143424FA0(&tLocal24);
                    sub_0000000143424FA0(&tLocal23);
                    return pLocal9;
                }
            }
            case 16395:
            {
                pArg4->n00 = 1;
                void* pLocal10 = pArg1;
                sub_0000000143424FA0(&tLocal24);
                sub_0000000143424FA0(&tLocal23);
                return pLocal10;
            }
            case 16384:
            {
                    Object_14347D480_6 tLocal35;
                if (!(char)sub_00000001434804C0(&tLocal35, sub_0000000143425350(&tLocal24), 128))
                {
                    pArg4->n00 = 1;
                    void* pLocal11 = pArg1;
                    sub_0000000143424FA0(&tLocal24);
                    sub_0000000143424FA0(&tLocal23);
                    return pLocal11;
                }
                    int nLocal36;
                sub_000000014345A650(&nLocal36, &tLocal35);
                sub_000000014347FC40((Object_14347FC40_4*)pArg1, (void*)sub_00000001434803C0, &nLocal36, 2, (Object_14347FC40*)pArg4);
                void* pLocal12 = pArg1;
                sub_0000000143424FA0(&tLocal24);
                sub_0000000143424FA0(&tLocal23);
                return pLocal12;
            }
            case 28672:
            {
                nLocal28 = sub_00000001434ADAF0(0x100A, sub_0000000143425350(&tLocal24));
                if (nLocal28 == -1)
                {
                    pArg4->n00 = 1;
                    void* pLocal13 = pArg1;
                    sub_0000000143424FA0(&tLocal24);
                    sub_0000000143424FA0(&tLocal23);
                    return pLocal13;
                }
                break;
            }
            default:
            {
                pArg4->n00 = 1;
                void* pLocal14 = pArg1;
                sub_0000000143424FA0(&tLocal24);
                sub_0000000143424FA0(&tLocal23);
                return pLocal14;
            }
            }
        }
    }
    else
    {
        nLocal27 = 0x2000;
        nLocal28 = sub_00000001434ADAF0(nLocal27, sub_0000000143425350(&tLocal23));
        if (nLocal28 == -1 && (nLocal27 = 0x100A, nLocal28 = sub_00000001434ADAF0(nLocal27, sub_0000000143425350(&tLocal23)), nLocal28 == -1))
        {
            nLocal27 = sub_00000001434ADAA0(sub_0000000143425350(&tLocal23));
            if (nLocal27 >= 0 && nLocal27 < 61)
            {
                nLocal28 = 1;
            }
            else
            {
                if (!sub_00000001434ADB20((long long)"ANY", (long long)sub_0000000143425350(&tLocal23)))
                {
                    sub_000000014343AE00(pArg1, 0, 0x10FFFF);
                    void* pLocal15 = pArg1;
                    sub_0000000143424FA0(&tLocal24);
                    sub_0000000143424FA0(&tLocal23);
                    return pLocal15;
                }
                else
                {
                    if (!sub_00000001434ADB20((long long)"ASCII", (long long)sub_0000000143425350(&tLocal23)))
                    {
                        sub_000000014343AE00(pArg1, 0, 127);
                        void* pLocal16 = pArg1;
                        sub_0000000143424FA0(&tLocal24);
                        sub_0000000143424FA0(&tLocal23);
                        return pLocal16;
                    }
                    else
                    {
                        if (!sub_00000001434ADB20((long long)"Assigned", (long long)sub_0000000143425350(&tLocal23)))
                        {
                            nLocal27 = 0x2000;
                            nLocal28 = 1;
                            nLocal26 = 1;
                        }
                        else
                        {
                            pArg4->n00 = 1;
                            void* pLocal17 = pArg1;
                            sub_0000000143424FA0(&tLocal24);
                            sub_0000000143424FA0(&tLocal23);
                            return pLocal17;
                        }
                    }
                }
            }
        }
    }
    sub_000000014347D380(pArg1, nLocal27, nLocal28, pArg4);
    if (nLocal26)
    {
        ((Interface_14347D480*)pArg1)->vf21();
    }
    if (sub_0000000143481650(pArg4->n00) && nLocal25 && (char)((Interface_14347D480*)pArg1)->vf10())
    {
        pArg4->n00 = 1;
    }
    if ((char)sub_00000001434422B0((Object_1434422B0*)pArg1) && sub_0000000143481650(pArg4->n00))
    {
        pArg4->n00 = 7;
    }
    void* pLocal18 = pArg1;
    sub_0000000143424FA0(&tLocal24);
    sub_0000000143424FA0(&tLocal23);
    return pLocal18;
}
