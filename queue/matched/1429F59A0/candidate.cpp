// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14294F280_5;
struct Object_142A0BCD0;
struct Object_142A0CBE0;
struct Object_142A0CC00;
struct Object_142A0CC20;
struct Object_142A0CC40;
struct Object_1429F59A0;
struct Object_1429F59A0_1;
struct Object_1429F59A0_2;
struct Object_1429F59A0_3;
struct Object_1429F59A0_4;
struct Object_1429F59A0_5;
struct Object_1429F59A0_6;
struct Object_1429F59A0
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
};
struct Object_1429F59A0_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1429F59A0_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1429F59A0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned char n0A;                  // 0x0A
};
struct Object_1429F59A0_4
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
    unsigned char _unk0x0A;
    unsigned char n0B;                  // 0x0B
};
struct Object_1429F59A0_5
{
    void* p00;                          // 0x00
    unsigned short _unk0x08;
    unsigned char n0A;                  // 0x0A
};
struct Object_1429F59A0_6
{
    Object_1429F59A0_5* p00;            // 0x00
};

struct Static_142A0BCD0
{
    Static_142A0BCD0();   // 0x0000000142A0BCD0
    ~Static_142A0BCD0();   // 0x0000000142A0C380
    void* _unk0x00[1];
};
struct Static_142A0BA00
{
    Static_142A0BA00();   // 0x0000000142A0BA00
    ~Static_142A0BA00();   // 0x0000000142A0C1E0
    void* _unk0x00[1];
};
extern unsigned char g_0000000149A51B7A;   // 0x0000000149A51B7A
extern int g_0000000149A51B7C;   // 0x0000000149A51B7C
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, Object_14294F280_5*);   // 0x000000014294F280
bool sub_000000014295ACB0(void*, int, int);   // 0x000000014295ACB0
float sub_000000014295AD80();   // 0x000000014295AD80
bool sub_000000014295B1F0();   // 0x000000014295B1F0
void sub_000000014295B400();   // 0x000000014295B400
bool sub_000000014295B8D0(void*, unsigned char);   // 0x000000014295B8D0
float sub_000000014295C580();   // 0x000000014295C580
bool sub_000000014295C620(void*, void*, unsigned char, unsigned char);   // 0x000000014295C620
bool sub_000000014295D450(void*, int);   // 0x000000014295D450
void sub_000000014295D570();   // 0x000000014295D570
unsigned char sub_000000014295D730(void*, void*, int);   // 0x000000014295D730
void sub_000000014295D840();   // 0x000000014295D840
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
int sub_0000000142994530();   // 0x0000000142994530
// iblis: differs the result is used here
void sub_00000001429964D0(float);   // 0x00000001429964D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0
bool sub_0000000142997850(void*, unsigned char*, int);   // 0x0000000142997850
void sub_00000001429979B0();   // 0x00000001429979B0
void sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0
void sub_0000000142997BE0();   // 0x0000000142997BE0
bool sub_0000000142997FC0(void*, int);   // 0x0000000142997FC0
void sub_0000000142A06A60(int*);   // 0x0000000142A06A60
void* sub_0000000142A0C460(void*, int);   // 0x0000000142A0C460
void* sub_0000000142A0C580(void*, int);   // 0x0000000142A0C580
void sub_0000000142A0C990(Object_142A0CC40*);   // 0x0000000142A0C990
void sub_0000000142A0CAC0(Object_142A0CC40*);   // 0x0000000142A0CAC0
void sub_0000000142A0CBE0(Object_142A0CBE0*);   // 0x0000000142A0CBE0
void sub_0000000142A0CC00(Object_142A0CC00*);   // 0x0000000142A0CC00
void sub_0000000142A0CC20(Object_142A0CC20*);   // 0x0000000142A0CC20
void sub_0000000142A0CC40(Object_142A0CC40*);   // 0x0000000142A0CC40
void sub_0000000142A0EFE0(void*);   // 0x0000000142A0EFE0
bool sub_0000000142A0F080(void*);   // 0x0000000142A0F080
void sub_0000000142A0F380(void*, void*);   // 0x0000000142A0F380

// 0x00000001429F59A0
int sub_00000001429F59A0(void* pArg1)
{
    static Static_142A0BCD0 s_t14AFBF008;
    unsigned char nLocal1 = (unsigned char)sub_0000000142991060((void*)"Example: Documents", pArg1, 0x400);
    if (!nLocal1)
    {
        return sub_0000000142994530();
    }
    if (sub_000000014295B1F0())
    {
        if (sub_000000014295B8D0((void*)"File", 1))
        {
            int nLocal2 = 0;
            int nLocal3 = 0;
            for (; nLocal3 < *(int*)&s_t14AFBF008; ++nLocal3)
            {
                nLocal2 += ((Object_1429F59A0*)sub_0000000142A0C580(&s_t14AFBF008, nLocal3))->n08 != 0;
            }
            if (sub_000000014295B8D0((void*)"Open", nLocal2 < *(int*)&s_t14AFBF008 ? true : false))
            {
                int nLocal4 = 0;
                for (; nLocal4 < *(int*)&s_t14AFBF008; ++nLocal4)
                {
                    Object_1429F59A0_1* pLocal5 = (Object_1429F59A0_1*)sub_0000000142A0C580(&s_t14AFBF008, nLocal4);
                    if (!pLocal5->n08 && sub_000000014295C620(pLocal5->p00, 0, 0, 1))
                    {
                        sub_0000000142A0CC00((Object_142A0CC00*)pLocal5);
                    }
                }
                sub_000000014295C580();
            }
            if (sub_000000014295C620((void*)"Close All Documents", 0, 0, nLocal2 > 0 ? true : false))
            {
                int nLocal6 = 0;
                for (; nLocal6 < *(int*)&s_t14AFBF008; ++nLocal6)
                {
                    sub_0000000142A0CC20((Object_142A0CC20*)sub_0000000142A0C580(&s_t14AFBF008, nLocal6));
                }
            }
            if (sub_000000014295C620((void*)"Exit", (void*)"Alt+F4", 0, 1)) {}
            sub_000000014295C580();
        }
        sub_000000014295B400();
    }
    int nLocal7 = 0;
    for (; nLocal7 < *(int*)&s_t14AFBF008; ++nLocal7)
    {
        Object_1429F59A0_2* pLocal8 = (Object_1429F59A0_2*)sub_0000000142A0C580(&s_t14AFBF008, nLocal7);
        if (nLocal7 > 0)
        {
            sub_0000000142996790(0.0f, -1.0f);
        }
        sub_00000001429974F0(pLocal8);
        if (sub_000000014294F280(pLocal8->p00, (Object_14294F280_5*)(&pLocal8->n08)) && !pLocal8->n08)
        {
            sub_0000000142A0CBE0((Object_142A0CBE0*)pLocal8);
        }
        sub_00000001429975D0();
    }
    sub_000000014294DFB0();
    int nLocal9 = g_0000000149A51B7C | g_0000000149A51B7A != 0;
    if (sub_000000014295D450((void*)"##tabs", nLocal9))
    {
        if (g_0000000149A51B7A)
        {
            sub_0000000142A06A60((int*)(&s_t14AFBF008));
        }
        int nLocal10 = 0;
        for (; nLocal10 < *(int*)&s_t14AFBF008; ++nLocal10)
        {
            Object_1429F59A0_3* pLocal11 = (Object_1429F59A0_3*)sub_0000000142A0C580(&s_t14AFBF008, nLocal10);
            if (!pLocal11->n08)
            {
                continue;
            }
            int nLocal12 = pLocal11->n0A != 0;
            unsigned char nLocal13 = sub_000000014295D730(pLocal11->p00, &pLocal11->n08, nLocal12);
            if (!pLocal11->n08 && pLocal11->n0A)
            {
                pLocal11->n08 = 1;
                sub_0000000142A0CC20((Object_142A0CC20*)pLocal11);
            }
            sub_0000000142A0CAC0((Object_142A0CC40*)pLocal11);
            if (nLocal13)
            {
                sub_0000000142A0C990((Object_142A0CC40*)pLocal11);
                sub_000000014295D840();
            }
        }
        sub_000000014295D570();
    }
    static Static_142A0BA00 s_t14AFBF020;
    if (sub_0000000142A0F080(&s_t14AFBF020))
    {
        int nLocal14 = 0;
        for (; nLocal14 < *(int*)&s_t14AFBF008; ++nLocal14)
        {
            Object_1429F59A0_4* pLocal15 = (Object_1429F59A0_4*)sub_0000000142A0C580(&s_t14AFBF008, nLocal14);
            if (pLocal15->n0B)
            {
                pLocal15->n0B = 0;
                sub_0000000142A0F380(&s_t14AFBF020, &pLocal15);
            }
        }
    }
    if (!sub_0000000142A0F080(&s_t14AFBF020))
    {
        int nLocal16 = 0;
        int nLocal17 = 0;
        for (; nLocal17 < *(int*)&s_t14AFBF020; ++nLocal17)
        {
            if (((Object_1429F59A0_6*)sub_0000000142A0C460(&s_t14AFBF020, nLocal17))->p00->n0A)
            {
                ++nLocal16;
            }
        }
        if (!nLocal16)
        {
            int nLocal18 = 0;
            for (; nLocal18 < *(int*)&s_t14AFBF020; ++nLocal18)
            {
                sub_0000000142A0CBE0((Object_142A0CBE0*)((Object_1429F59A0_6*)sub_0000000142A0C460(&s_t14AFBF020, nLocal18))->p00);
            }
            sub_0000000142A0EFE0(&s_t14AFBF020);
        }
        else
        {
            if (!sub_0000000142997FC0((void*)"Save?", 0))
            {
                sub_0000000142997AB0((void*)"Save?", 0);
            }
            if (sub_0000000142997850((void*)"Save?", 0, 0))
            {
                sub_000000014294E2D0((void*)"Save change to the following items?");
                sub_00000001429964D0(-1.0f);
                if (sub_000000014295ACB0((void*)"##", nLocal16, 6))
                {
                    int nLocal19 = 0;
                    for (; nLocal19 < *(int*)&s_t14AFBF020; ++nLocal19)
                    {
                        if (((Object_1429F59A0_6*)sub_0000000142A0C460(&s_t14AFBF020, nLocal19))->p00->n0A)
                        {
                            sub_000000014294E2D0((void*)"%s", ((Object_1429F59A0_6*)sub_0000000142A0C460(&s_t14AFBF020, nLocal19))->p00->p00);
                        }
                    }
                    sub_000000014295AD80();
                }
                void* pLocal20;
                if (sub_000000014294EC40((void*)"Yes", sub_00000001403D4670((Object_1403D4670*)(&pLocal20), 80.0f, 0.0f)))
                {
                    int nLocal21 = 0;
                    for (; nLocal21 < *(int*)&s_t14AFBF020; ++nLocal21)
                    {
                        if (((Object_1429F59A0_6*)sub_0000000142A0C460(&s_t14AFBF020, nLocal21))->p00->n0A)
                        {
                            sub_0000000142A0CC40((Object_142A0CC40*)((Object_1429F59A0_6*)sub_0000000142A0C460(&s_t14AFBF020, nLocal21))->p00);
                        }
                        sub_0000000142A0CBE0((Object_142A0CBE0*)((Object_1429F59A0_6*)sub_0000000142A0C460(&s_t14AFBF020, nLocal21))->p00);
                    }
                    sub_0000000142A0EFE0(&s_t14AFBF020);
                    sub_0000000142997BE0();
                }
                sub_0000000142996790(0.0f, -1.0f);
                void* pLocal22;
                if (sub_000000014294EC40((void*)"No", sub_00000001403D4670((Object_1403D4670*)(&pLocal22), 80.0f, 0.0f)))
                {
                    int nLocal23 = 0;
                    for (; nLocal23 < *(int*)&s_t14AFBF020; ++nLocal23)
                    {
                        sub_0000000142A0CBE0((Object_142A0CBE0*)((Object_1429F59A0_6*)sub_0000000142A0C460(&s_t14AFBF020, nLocal23))->p00);
                    }
                    sub_0000000142A0EFE0(&s_t14AFBF020);
                    sub_0000000142997BE0();
                }
                sub_0000000142996790(0.0f, -1.0f);
                void* pLocal24;
                if (sub_000000014294EC40((void*)"Cancel", sub_00000001403D4670((Object_1403D4670*)(&pLocal24), 80.0f, 0.0f)))
                {
                    sub_0000000142A0EFE0(&s_t14AFBF020);
                    sub_0000000142997BE0();
                }
                sub_00000001429979B0();
            }
        }
    }
    return sub_0000000142994530();
}
