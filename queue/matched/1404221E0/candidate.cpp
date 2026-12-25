// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1404221E0;
struct Object_1404221E0_1;
struct Object_1404221E0_2;
struct Object_1404221E0_3;
struct Object_1404221E0_4;
struct Object_1404221E0_5;
struct Object_1404221E0
{
    char _unk0x00[0x96];
    unsigned char n96;                  // 0x96
};
struct Object_1404221E0_1
{
    int n00;                            // 0x00
};
struct Object_1404221E0_2
{
    long long _unk0x00[20];
};
struct Object_1404221E0_3
{
    int n00;                            // 0x00
};
struct Object_1404221E0_4
{
    Object_1404221E0_4() = default; Object_1404221E0_4(int);
    int _unk0x00[3];
};
struct Object_1404221E0_5
{
    int n00;                            // 0x00
};

int SoundSelectRandom(int, int);   // 0x0000000140421640
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void* sub_0000000140422BC0();   // 0x0000000140422BC0
int sub_0000000140422C70(int);   // 0x0000000140422C70
void* sub_0000000140424240(void*, void*);   // 0x0000000140424240
void* sub_0000000140424A30(void*, void*);   // 0x0000000140424A30
void* sub_0000000140425210(void*);   // 0x0000000140425210
int sub_0000000140425250(void*, void*);   // 0x0000000140425250
void* sub_0000000140425930(void*);   // 0x0000000140425930
void* sub_0000000140425970(void*, void*, void*);   // 0x0000000140425970
void sub_0000000140426860(void*);   // 0x0000000140426860
void* sub_00000001404269F0(void*, void*, void*);   // 0x00000001404269F0
void sub_0000000140426F90(void*);   // 0x0000000140426F90
bool sub_00000001404271D0(void*, void*);   // 0x00000001404271D0
void* sub_00000001404274E0(void*, void*);   // 0x00000001404274E0
void* sub_00000001404275E0(void*);   // 0x00000001404275E0
void* sub_00000001404275F0(int*);   // 0x00000001404275F0
void* sub_0000000140429C40(void*);   // 0x0000000140429C40
void* sub_0000000140429C60(void*);   // 0x0000000140429C60
bool sub_000000014042A200(void*);   // 0x000000014042A200
void* sub_000000014042A3E0(void*);   // 0x000000014042A3E0
void sub_000000014042AA30(void*, void*);   // 0x000000014042AA30
void* sub_000000014042BB40(void*);   // 0x000000014042BB40
int sub_0000000140ADF5A0();   // 0x0000000140ADF5A0

// 0x00000001404221E0
int sub_00000001404221E0(int nArg1, void* pArg2, int nArg3)
{
    if (sub_000000014042A200(pArg2))
    {
        return SoundSelectRandom(nArg1, 0);
    }
    if (!sub_0000000140ADF5A0())
    {
        return nArg1;
    }
    Object_1404221E0* pLocal1 = (Object_1404221E0*)sub_0000000140421DC0(nArg1, 0, 0);
    int nLocal2 = sub_0000000140425250(sub_0000000140421DC0(0, 0, 1), pLocal1);
    if (pLocal1->n96 <= 1)
    {
        return ((Object_1404221E0_1*)sub_00000001404275E0(&nLocal2))->n00;
    }
    unsigned int nLocal3 = sub_0000000140422C70(pLocal1->n96);
    if ((void*)(unsigned long long)nLocal3 >= sub_000000014042BB40(pArg2))
    {
        return nArg3;
    }
    int nLocal4 = ((Object_1404221E0_1*)sub_00000001404275E0(&nLocal2))->n00 + nLocal3;
    Object_1404221E0_2 tLocal5;
    sub_0000000140426860(&tLocal5);
    int nLocal6 = nLocal2;
    for (; sub_00000001404271D0(&nLocal6, &nLocal4); sub_00000001404275F0(&nLocal6))
    {
        if (sub_0000000140425970(sub_0000000140429C40(pArg2), sub_000000014042A3E0(pArg2), sub_00000001404275E0(&nLocal6)) == sub_000000014042A3E0(pArg2))
        {
            sub_000000014042AA30(&tLocal5, sub_00000001404275E0(&nLocal6));
            if (sub_000000014042BB40(&tLocal5) == sub_0000000140429C60(&tLocal5))
            {
                break;
            }
        }
    }
    if (sub_000000014042A200(&tLocal5))
    {
        int nLocal7 = nArg3;
        sub_0000000140426F90(&tLocal5);
        return nLocal7;
    }
    void* pLocal8 = sub_0000000140425930(&tLocal5);
    void* pLocal9 = sub_0000000140425210(&tLocal5);
    Object_1404221E0_3* pLocal10 = (Object_1404221E0_3*)sub_0000000140424A30(pLocal9, pLocal8);
    if (pLocal10 != sub_0000000140425930(&tLocal5))
    {
        int nLocal11 = pLocal10->n00;
        sub_0000000140426F90(&tLocal5);
        return nLocal11;
    }
    Object_1404221E0_4 tLocal13;
    void* pLocal12 = sub_00000001404269F0(&tLocal13, 0, (char*)sub_000000014042BB40(&tLocal5) - 1);
    void* pLocal14 = sub_0000000140422BC0();
    int nLocal15 = ((Object_1404221E0_5*)sub_00000001404274E0(&tLocal5, sub_0000000140424240(pLocal12, pLocal14)))->n00;
    sub_0000000140426F90(&tLocal5);
    return nLocal15;
}
