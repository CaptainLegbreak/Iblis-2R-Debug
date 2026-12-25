// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886B70;
struct Object_145A529F0;
struct Object_145A529F0_1;
struct Object_145A529F0_2;
struct Object_145A529F0_3;
struct Object_145A529F0_4;
struct Object_145A529F0_5;
struct Object_145A529F0_6;
struct Object_145A529F0_7;
struct Object_145A529F0_8;
struct Object_145A529F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_145A529F0_1
{
    char n00;                           // 0x00
};
struct Object_145A529F0_2
{
    char n00;                           // 0x00
};
struct Object_145A529F0_3
{
    long long _unk0x00[5];
};
struct Object_145A529F0_4
{
    void* _unk0x00[5];
};
struct Object_145A529F0_5
{
    void* _unk0x00[5];
};
struct Object_145A529F0_6
{
    void* _unk0x00[3];
};
struct Object_145A529F0_7
{
    void* _unk0x00[3];
};
struct Object_145A529F0_8
{
    void* _unk0x00[3];
};

extern int g_000000014954E080;   // 0x000000014954E080
extern unsigned int g_000000014954E084;   // 0x000000014954E084
extern int g_000000014954E088;   // 0x000000014954E088
void* sub_00000001408854B0(void*);   // 0x00000001408854B0
void* sub_0000000145A424A0(void*, void*);   // 0x0000000145A424A0
bool sub_0000000145A53290(void*, void*);   // 0x0000000145A53290
bool sub_0000000145A53A00(void*, void*, void*, void*);   // 0x0000000145A53A00
// iblis: differs the result is used here
void* sub_0000000145A53BD0(void*);   // 0x0000000145A53BD0
bool sub_0000000145A54160(char, char, char, char, char);   // 0x0000000145A54160

struct Value_145A529F0_1
{
    ~Value_145A529F0_1();   // 0x0000000140886B70
    void* _unk0x00[5];
};
struct Value_145A529F0_2
{
    ~Value_145A529F0_2();   // 0x0000000140886B70
    void* _unk0x00[5];
};
struct Value_145A529F0_3
{
    ~Value_145A529F0_3();   // 0x0000000140886B70
    long long _unk0x00[5];
};
struct Value_145A529F0_4
{
    ~Value_145A529F0_4();   // 0x0000000145A42340
    void* _unk0x00[3];
};
struct Value_145A529F0_5
{
    ~Value_145A529F0_5();   // 0x0000000145A42340
    void* _unk0x00[3];
};
Value_145A529F0_1 sub_0000000143844570(void*, void*);   // 0x0000000143844570
// iblis: differs the object is seen here through a placeholder type of this unit
Value_145A529F0_2 sub_000000014587E5B0(void*, void*);   // 0x000000014587E5B0
// iblis: differs the object is seen here through a placeholder type of this unit
Value_145A529F0_3 sub_0000000145A47E90(void*, void*, void*);   // 0x0000000145A47E90
Value_145A529F0_4 sub_0000000145A41C90(int);   // 0x0000000145A41C90
// iblis: differs the object is seen here through a placeholder type of this unit
Value_145A529F0_5 sub_0000000145A41CE0(int);   // 0x0000000145A41CE0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000145A529F0
unsigned char sub_0000000145A529F0(void* pArg1, Object_145A529F0* pArg2)
{
    bool nLocal1 = 0;
    unsigned long long nLocal2 = (unsigned long long)pArg2->p08;
    for (; (void*)nLocal2 != pArg2->p10; ++nLocal2)
    {
        nLocal1 = nLocal1 || sub_0000000145A54160((unsigned char)((Object_145A529F0_1*)nLocal2)->n00, 46, 101, 69, 43) || (((Object_145A529F0_1*)nLocal2)->n00 == 45 && (void*)nLocal2 != pArg2->p08);
    }
    if (nLocal1)
    {
        return (unsigned char)sub_0000000145A53290(pArg1, pArg2);
    }
    unsigned long long nLocal3 = (unsigned long long)pArg2->p08;
    bool nLocal4 = ((Object_145A529F0_2*)nLocal3)->n00 == 45;
    if (nLocal4)
    {
        ++nLocal3;
    }
    unsigned int nLocal5 = (unsigned int)(nLocal4 ? -g_000000014954E080 : g_000000014954E088) / 10;
    unsigned int nLocal6 = 0;
    while ((void*)nLocal3 < pArg2->p10)
    {
        unsigned char nLocal7 = (unsigned char)((Object_145A529F0_2*)nLocal3)->n00;
        ++nLocal3;
        char nLocal8 = (char)nLocal7;
        if (nLocal8 < 48 || nLocal8 > 57)
        {
            unsigned char nLocal10;
            void* pLocal9 = sub_00000001408854B0(&nLocal10);
            void* pLocal11 = pArg2->p10;
            void* pLocal12 = pArg2->p08;
            return (unsigned char)sub_0000000145A53A00(pArg1, (void*)&(const Value_145A529F0_1&)sub_0000000143844570((void*)&(const Value_145A529F0_2&)sub_000000014587E5B0((void*)"'", (void*)&(const Value_145A529F0_3&)sub_0000000145A47E90(pLocal12, pLocal11, pLocal9)), (void*)"' is not a number."), pArg2, 0);
        }
        if (nLocal6 >= nLocal5)
        {
            return (unsigned char)sub_0000000145A53290(pArg1, pArg2);
        }
        nLocal6 = nLocal6 * 10 + nLocal8 - 48;
    }
    if (nLocal4)
    {
        Value_145A529F0_4 tLocal23 = sub_0000000145A41C90(-nLocal6);
        sub_0000000145A424A0(sub_0000000145A53BD0(pArg1), &tLocal23);
    }
    else
    {
        if (nLocal6 <= g_000000014954E084)
        {
            Value_145A529F0_4 tLocal24 = sub_0000000145A41C90(nLocal6);
            sub_0000000145A424A0(sub_0000000145A53BD0(pArg1), &tLocal24);
        }
        else
        {
            Value_145A529F0_5 tLocal25 = sub_0000000145A41CE0(nLocal6);
            sub_0000000145A424A0(sub_0000000145A53BD0(pArg1), &tLocal25);
        }
    }
    return 1;
}
