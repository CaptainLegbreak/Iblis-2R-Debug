// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143582CD0;
struct Object_143582CD0_2;
struct Object_143582CD0_3;
struct Object_143582CD0_4;
struct Object_143585D10_1;
struct Object_143584960;
struct Object_143584960_1;
struct Object_143584960_2;
struct Object_143584960_3;
struct Object_143584960_4;
struct Object_143584960_5;
struct Object_143584960_6;
struct Object_143584960_7;
struct Object_143584960_8;
struct Object_143584960
{
    void* p00;                          // 0x00
};
struct Object_143584960_1
{
    unsigned int n00;                   // 0x00
};
struct Object_143584960_2
{
    void* _unk0x00[3];
};
struct Object_143584960_3
{
    void* _unk0x00[3];
};
struct Object_143584960_4
{
    void* _unk0x00[2];
};
struct Object_143584960_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
};
struct Object_143584960_6
{
    char _unk0x00[0x8];
    long long n08;                      // 0x08
    void* p10;                          // 0x10
};
struct Object_143584960_7
{
    long long _unk0x00[1];
};
struct Object_143584960_8
{
    long long _unk0x00[1];
};

bool sub_0000000140FB2D00(void*, void*, unsigned long long);   // 0x0000000140FB2D00
int sub_0000000143582860(long long, long long);   // 0x0000000143582860
unsigned char sub_0000000143582CD0(unsigned long long, void*, Object_143582CD0*, Object_143582CD0_2*, Object_143582CD0_3*, void*, Object_143582CD0_4*);   // 0x0000000143582CD0
bool sub_00000001435831F0(unsigned int, void*, void*, void*, void*);   // 0x00000001435831F0
void sub_00000001435839A0(void*);   // 0x00000001435839A0
void sub_0000000143585700(void*, void*);   // 0x0000000143585700
void* sub_00000001435857A0(void*, void*, void*);   // 0x00000001435857A0
void sub_00000001435857E0(void*, void*, void*, void*);   // 0x00000001435857E0
void sub_0000000143585970(void*);   // 0x0000000143585970
void sub_0000000143585D10(Object_143585D10_1*, unsigned int);   // 0x0000000143585D10
void sub_0000000143585EB0(void*);   // 0x0000000143585EB0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" unsigned long long strlen(const char*);

// 0x0000000143584960
unsigned char sub_0000000143584960(void* pArg1, unsigned int nArg2, Object_143584960* pArg3, Object_143584960_1* pArg4)
{
    pArg3->p00 = 0;
    pArg4->n00 = 0;
    unsigned int nLocal1 = 0;
    Object_143584960_2 tLocal2;
    sub_00000001435857E0(&tLocal2, &nLocal1, pArg3, pArg4);
    sub_0000000143585D10((Object_143585D10_1*)(&tLocal2), 4);
    Object_143584960_4 tLocal4;
    Object_143584960_3 tLocal3;
    sub_0000000143585700(&tLocal3, sub_00000001435857A0(&tLocal4, pArg3, pArg4));
    void* pLocal5 = 0;
    unsigned int nLocal6 = 0;
    E8 nLocal7 = (E8)(unsigned char)sub_00000001435831F0(nArg2, pArg1, (char*)pArg1 + strlen((const char*)pArg1), &pLocal5, &nLocal6);
    if (nLocal7 != E8())
    {
        unsigned char nLocal8 = (unsigned char)nLocal7;
        sub_0000000143585970(&tLocal3);
        return (unsigned char)nLocal8;
    }
    pArg4->n00 = 0;
    unsigned int nLocal9 = 0;
    for (; nLocal9 < nLocal6; ++nLocal9)
    {
        Object_143584960_6* pLocal10 = (Object_143584960_6*)(&((Object_143584960_5*)pLocal5)[nLocal9].n00);
        int nLocal11 = sub_0000000143582860(pLocal10->n08, (long long)pLocal10->p10);
        if (nLocal11 != 5)
        {
            continue;
        }
        if (pArg4->n00 >= nLocal1)
        {
            sub_0000000143585D10((Object_143585D10_1*)(&tLocal2), nLocal1 << 1);
        }
        int nLocal12 = 0;
        void* pLocal13 = 0;
        void* pLocal14 = 0;
        Object_143584960_7 tLocal15;
        Object_143584960_8 tLocal16;
        nLocal7 = (E8)sub_0000000143582CD0((unsigned long long)pLocal10->n08, pLocal10->p10, (Object_143582CD0*)(&tLocal15), (Object_143582CD0_2*)(&tLocal16), (Object_143582CD0_3*)(&nLocal12), &pLocal13, (Object_143582CD0_4*)(&pLocal14));
        if (nLocal7 != E8())
        {
            unsigned char nLocal17 = (unsigned char)nLocal7;
            sub_0000000143585970(&tLocal3);
            return (unsigned char)nLocal17;
        }
        unsigned char nLocal18 = 0;
        unsigned int nLocal19 = 0;
        for (; nLocal19 < pArg4->n00; ++nLocal19)
        {
            if (sub_0000000140FB2D00((void**)pArg3->p00 + nLocal19, &tLocal15, 8))
            {
                nLocal18 = 1;
                break;
            }
        }
        if (!nLocal18)
        {
            memcpy((void**)pArg3->p00 + pArg4->n00, &tLocal15, 8);
            ++pArg4->n00;
        }
    }
    sub_00000001435839A0(pLocal5);
    if (pArg4->n00 > 0)
    {
        sub_0000000143585EB0(&tLocal3);
    }
    unsigned char nLocal20 = 0;
    sub_0000000143585970(&tLocal3);
    return (unsigned char)nLocal20;
}
