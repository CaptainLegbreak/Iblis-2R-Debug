// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14504DC10;
struct Object_14504DC10_1;
struct Object_14504DC10_2;
struct Object_14504DC10_3;
struct Object_14504DC10_4;
struct Object_14504DC10_5;
struct Object_14504DC10_6;
struct Object_14504DC10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xA7];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x17];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x1F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x17];
    unsigned char n158;                 // 0x158
};
struct Object_14504DC10_1
{
    void* p00;                          // 0x00
};
struct Object_14504DC10_2
{
    void* p00;                          // 0x00
};
struct Object_14504DC10_3
{
    void* _unk0x00[3];
};
struct Object_14504DC10_4
{
    void* _unk0x00[3];
};
struct Object_14504DC10_5
{
    void* _unk0x00[3];
};
struct Object_14504DC10_6
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_0000000140887BF0(void*, int);   // 0x0000000140887BF0
void sub_0000000145048960(void*);   // 0x0000000145048960
void sub_0000000145049230(void*);   // 0x0000000145049230
void sub_00000001450498B0(void*, void*);   // 0x00000001450498B0
bool sub_0000000145049A40(void*, void*);   // 0x0000000145049A40
void* sub_0000000145049AD0(void*, void*);   // 0x0000000145049AD0
void* sub_0000000145049CD0(void*, void*);   // 0x0000000145049CD0
void* sub_0000000145049DD0(void*);   // 0x0000000145049DD0
void sub_000000014504A180(void*);   // 0x000000014504A180
void* sub_000000014504A310(void*, int);   // 0x000000014504A310
void* sub_000000014504A360(void*, int);   // 0x000000014504A360
void* sub_000000014504C4E0(void*, void*);   // 0x000000014504C4E0
void sub_000000014504C630(void*);   // 0x000000014504C630
void sub_000000014504C700(void*);   // 0x000000014504C700
void sub_000000014504C7D0(void*);   // 0x000000014504C7D0
void sub_000000014504C930(void*);   // 0x000000014504C930
void sub_000000014504CA50(void*);   // 0x000000014504CA50
void* sub_000000014504CED0(void*, void*);   // 0x000000014504CED0
int sub_000000014504E580(void*);   // 0x000000014504E580
int sub_000000014504E600(void*);   // 0x000000014504E600

// 0x000000014504DC10
void sub_000000014504DC10(Object_14504DC10* pArg1)
{
    pArg1->n00 = 1;
    int nLocal1 = 0;
    for (; nLocal1 < sub_000000014504E600(&pArg1->nC0); ++nLocal1)
    {
        void* pLocal2 = &pArg1->nC0;
        void* pLocal3 = ((Object_14504DC10_1*)sub_0000000145049CD0(pLocal2, (void*)(long long)nLocal1))->p00;
        void* pLocal4;
        if (pLocal3)
        {
            pLocal4 = sub_000000014504A310(pLocal3, 1);
        }
        else
        {
            pLocal4 = 0;
        }
    }
    sub_000000014504CA50(&pArg1->nC0);
    nLocal1 = 0;
    for (; nLocal1 < sub_000000014504E580(&pArg1->nE0); ++nLocal1)
    {
        void* pLocal5 = &pArg1->nE0;
        void* pLocal6 = ((Object_14504DC10_2*)sub_0000000145049AD0(pLocal5, (void*)(long long)nLocal1))->p00;
        void* pLocal7;
        if (pLocal6)
        {
            pLocal7 = sub_0000000140887BF0(pLocal6, 1);
        }
        else
        {
            pLocal7 = 0;
        }
    }
    sub_000000014504C930(&pArg1->nE0);
    nLocal1 = 0;
    for (; nLocal1 < sub_000000014504E580(&pArg1->n100); ++nLocal1)
    {
        void* pLocal8 = &pArg1->n100;
        void* pLocal9 = ((Object_14504DC10_2*)sub_0000000145049AD0(pLocal8, (void*)(long long)nLocal1))->p00;
        void* pLocal10;
        if (pLocal9)
        {
            pLocal10 = sub_0000000140887BF0(pLocal9, 1);
        }
        else
        {
            pLocal10 = 0;
        }
    }
    sub_000000014504C930(&pArg1->n100);
    nLocal1 = 0;
    for (; nLocal1 < sub_000000014504E580(&pArg1->n120); ++nLocal1)
    {
        void* pLocal11 = &pArg1->n120;
        void* pLocal12 = ((Object_14504DC10_2*)sub_0000000145049AD0(pLocal11, (void*)(long long)nLocal1))->p00;
        void* pLocal13;
        if (pLocal12)
        {
            pLocal13 = sub_0000000140887BF0(pLocal12, 1);
        }
        else
        {
            pLocal13 = 0;
        }
    }
    sub_000000014504C930(&pArg1->n120);
    Object_14504DC10_3 tLocal14;
    sub_0000000145048960(&tLocal14);
    void* pLocal15 = &pArg1->n140;
    Object_14504DC10_4 tLocal16;
    sub_00000001450498B0(&tLocal14, sub_000000014504C4E0(pLocal15, &tLocal16));
    sub_0000000145049230(&tLocal16);
    unsigned char nLocal18;
    void* pLocal17;
    Object_14504DC10_5 tLocal19;
    for (; (pLocal17 = &pArg1->n140, nLocal18 = (unsigned char)sub_0000000145049A40(&tLocal14, sub_000000014504CED0(pLocal17, &tLocal19)), sub_0000000145049230(&tLocal19), nLocal18); sub_000000014504A180(&tLocal14))
    {
        void* pLocal20 = ((Object_14504DC10_6*)sub_0000000145049DD0(&tLocal14))->p08;
        void* pLocal21;
        if (pLocal20)
        {
            pLocal21 = sub_000000014504A360(pLocal20, 1);
        }
        else
        {
            pLocal21 = 0;
        }
    }
    sub_000000014504C700(&pArg1->n140);
    sub_000000014504C7D0(&pArg1->nA8);
    sub_000000014504C630(&pArg1->n158);
    sub_0000000145049230(&tLocal14);
}
