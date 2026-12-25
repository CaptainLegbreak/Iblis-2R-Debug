// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A95E0;
struct Object_14041E610;
struct Object_14069E330;
struct Object_141603B20;
struct Object_141608E00;
struct Object_141608EB0;
struct Owner_00000001413418C0;
struct sub_000000014033A950_Object;
struct Object_141603480;
struct Object_141603480_1;
struct Object_141603480_2;
struct Object_141603480_3;
struct Object_141603480_4;
struct Object_141603480_5;
struct Object_141603480_6;
struct Object_141603480_7;
struct Object_141603480
{
    char _unk0x00[0x580];
    void* p580;                         // 0x580
    char _unk0x588[0x1];
    unsigned char n589;                 // 0x589
    char _unk0x58A[0xD6];
    unsigned char n660;                 // 0x660
    char _unk0x661[0x3B];
    unsigned char n69C;                 // 0x69C
    char _unk0x69D[0x5F];
    unsigned char n6FC;                 // 0x6FC
    char _unk0x6FD[0xF];
    unsigned char n70C;                 // 0x70C
    char _unk0x70D[0x43];
    int n750;                           // 0x750
    int n754;                           // 0x754
    char _unk0x758[0x4C8];
    unsigned char nC20;                 // 0xC20
    char _unk0xC21[0x1];
    unsigned char nC22;                 // 0xC22
    char _unk0xC23[0x865];
    unsigned char n1488;                // 0x1488
    char _unk0x1489[0x7];
    unsigned char n1490;                // 0x1490
    char _unk0x1491[0x2F];
    unsigned char n14C0;                // 0x14C0
};
struct Object_141603480_1
{
    void* _unk0x00[2];
};
struct Object_141603480_2
{
    int n00;                            // 0x00
};
struct Object_141603480_3
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_141603480_4
{
    int n00;                            // 0x00
    int _unk0x04;
};
struct Object_141603480_5
{
    void* _unk0x00[2];
};
struct Object_141603480_6
{
    void* _unk0x00[3];
};
struct Object_141603480_7
{
    long long _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_00000001403A95E0(Object_1403A95E0*);   // 0x00000001403A95E0
int sub_000000014041E520(void*);   // 0x000000014041E520
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
void sub_0000000140450F60(void*);   // 0x0000000140450F60
bool sub_0000000140561820(void*);   // 0x0000000140561820
void* sub_00000001405628F0(void*);   // 0x00000001405628F0
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
bool sub_00000001406B9A50(void*);   // 0x00000001406B9A50
void* sub_00000001406BAC60(void*);   // 0x00000001406BAC60
namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}
void sub_0000000141603830(void*, void*);   // 0x0000000141603830
void sub_0000000141603B20(Object_141603B20*);   // 0x0000000141603B20
bool sub_0000000141605610(void*);   // 0x0000000141605610
void sub_00000001416077B0(void*, void*, void*);   // 0x00000001416077B0
void sub_0000000141608E00(Object_141608E00*);   // 0x0000000141608E00
void sub_0000000141608EB0(Object_141608EB0*);   // 0x0000000141608EB0

// 0x0000000141603480
void sub_0000000141603480(Object_141603480* pArg1)
{
    if (sub_00000001406B9A50(&pArg1->n1490))
    {
        void* pLocal1;
        Lock_143E5C680(&pLocal1, &pArg1->n1488);
        void* pLocal2 = sub_00000001406BAC60(&pArg1->n1490);
        Object_141603480_1 tLocal3;
        ((sub_00000001403C03E0_Pair*)pLocal2)->Make(&tLocal3);
        sub_0000000141603830(pArg1, &tLocal3);
        sub_00000001403A95E0((Object_1403A95E0*)(&pArg1->n1490));
        if (sub_0000000140561820(&pArg1->n14C0))
        {
            pArg1->p580 = (void*)(long long)((Object_141603480_2*)sub_00000001405628F0(&pArg1->n14C0))->n00;
            sub_0000000140450F60(&pArg1->n14C0);
        }
        else
        {
            sub_0000000141603B20((Object_141603B20*)pArg1);
        }
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    }
    if (!pArg1->n69C)
    {
        Object_141603480_3 tLocal4;
        Object_141603480_4 tLocal5;
        sub_00000001416077B0(pArg1, &tLocal4, &tLocal5);
        Object_141603480_5 tLocal7;
        int nLocal6 = sub_000000014041E520(sub_000000014069E3F0(pArg1, &tLocal7));
        Object_141603480_6 tLocal9;
        int nLocal8 = sub_000000014041E610((Object_14041E610*)sub_000000014069E3F0(pArg1, &tLocal9));
        float fLocal10 = sub_000000014069E380((Object_14069E330*)pArg1);
        int nLocal11 = (int)((float)pArg1->n754 * fLocal10);
        if (tLocal4.n00 >= nLocal8)
        {
            pArg1->n750 -= (int)((float)(tLocal4.n00 - nLocal8) / fLocal10);
        }
        if (tLocal4.n00 < nLocal6 + nLocal11)
        {
            int nLocal12 = nLocal6 + nLocal11 - tLocal4.n00;
            if (tLocal5.n00 + nLocal12 > nLocal6)
            {
                nLocal12 = nLocal6 - tLocal5.n00;
            }
            pArg1->n750 = (int)((float)nLocal12 / fLocal10) + pArg1->n750;
        }
    }
    void* pLocal13 = pArg1->n589 ? (void*)(&pArg1->n70C) : (void*)(&pArg1->n6FC);
    *(Object_141603480_7*)(&pArg1->n660) = *(Object_141603480_7*)pLocal13;
    if (pArg1->nC20)
    {
        if (!sub_0000000141605610(pArg1))
        {
            if (pArg1->nC22)
            {
                sub_0000000141608E00((Object_141608E00*)pArg1);
            }
        }
        else
        {
            if (!pArg1->nC22)
            {
                sub_0000000141608EB0((Object_141608EB0*)pArg1);
            }
        }
    }
    Widget::Update((Owner_00000001413418C0*)pArg1);
}
