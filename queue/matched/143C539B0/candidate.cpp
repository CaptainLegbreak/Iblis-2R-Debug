// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141690070;
struct Object_1416935D0_1;
struct Object_143C5BDF0_1;
struct sub_0000000143CA1600_Record;
struct Object_143C539B0;
struct Object_143C539B0_1;
struct Object_143C539B0_2;
struct Object_143C539B0_3;
struct Object_143C539B0_4;
struct Object_143C539B0_5;
struct Object_143C539B0
{
    void* _unk0x00[3];
};
struct Object_143C539B0_1
{
    char _unk0x00[0x50D468];
    unsigned char n50D468;   // offset 50D468h
};
struct Object_143C539B0_2
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};
struct Object_143C539B0_3
{
    void* _unk0x00[3];
};
struct Object_143C539B0_4
{
    void* p00;                          // 0x00
};
struct Object_143C539B0_5
{
    char _unk0x00[0x184];
    unsigned char n184;                 // 0x184
    char _unk0x185[0xDB];
};

void* Object_140600FA0(void*, void*);   // 0x0000000140600FA0
void sub_0000000141575EB0(void*, void*);   // 0x0000000141575EB0
void sub_00000001415A0810(void*);   // 0x00000001415A0810
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014168FEE0(void*);   // 0x000000014168FEE0
void* sub_0000000141690070(Object_141690070*, void*, void*, int, void*, void*, void*, void*, unsigned char);   // 0x0000000141690070
void sub_0000000141691ED0(void*);   // 0x0000000141691ED0
void* sub_00000001416932A0(void*);   // 0x00000001416932A0
void* sub_00000001416935D0(Object_1416935D0_1*);   // 0x00000001416935D0
void* sub_0000000143C52E30(void*);   // 0x0000000143C52E30
int sub_0000000143C538E0(int);   // 0x0000000143C538E0
void* sub_0000000143C5BC60(void*);   // 0x0000000143C5BC60
void sub_0000000143C5BDF0(Object_143C5BDF0_1*, void*);   // 0x0000000143C5BDF0
void sub_0000000143C5BF30(void*, void*);   // 0x0000000143C5BF30
void* sub_0000000143C5C0B0(void*);   // 0x0000000143C5C0B0
void* sub_0000000143C5C0F0(void*);   // 0x0000000143C5C0F0
int sub_0000000143C69910(void*);   // 0x0000000143C69910
void* sub_0000000143C69950(void*);   // 0x0000000143C69950
void* sub_0000000143C69990(void*);   // 0x0000000143C69990
void* sub_0000000143C699D0(void*);   // 0x0000000143C699D0
void* sub_0000000143C6A4C0(void*);   // 0x0000000143C6A4C0
void* sub_0000000143C6A540(void*);   // 0x0000000143C6A540
void* sub_0000000143C6A560(void*);   // 0x0000000143C6A560
void* sub_0000000143C6A580(void*);   // 0x0000000143C6A580
void sub_0000000143C8AB60(void*);   // 0x0000000143C8AB60
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600


struct HeadB { char c[0x184]; };
struct TailB { int n; };
struct BothB : HeadB, TailB {};
// 0x0000000143C539B0
void sub_0000000143C539B0(void* pArg1)
{
    Object_143C539B0 tLocal1;
    sub_000000014168FEE0(&tLocal1);
    sub_0000000143C52E30(&tLocal1);
    sub_0000000143C8AB60(&((Object_143C539B0_1*)sub_0000000143CA1600())->n50D468);
    void* pLocal2 = sub_0000000143C5BC60(pArg1);
    if (((void*)((char*)pLocal2 - (char*)sub_0000000143C5C0B0(pArg1))) < sub_0000000143C5C0F0(&tLocal1))
    {
        void* pLocal4 = sub_0000000143C5C0B0(pArg1);
        sub_0000000143C5BF30(pArg1, (char*)pLocal4 + (long long)sub_0000000143C5C0F0(&tLocal1));
    }
    unsigned char nLocal5 = 0;
    void* pLocal6 = &tLocal1;
    Object_143C539B0_2* pLocal7 = (Object_143C539B0_2*)sub_00000001416932A0(pLocal6);
    void* pLocal8 = sub_00000001416935D0((Object_1416935D0_1*)pLocal6);
    for (; pLocal7 != pLocal8; pLocal7 = (Object_143C539B0_2*)(&pLocal7->n208))
    {
        void* pLocal9 = pLocal7;
        void* pLocal10 = sub_0000000143C6A580(pLocal9);
        Object_143C539B0_3 tLocal12;
        void* pLocal11 = &tLocal12;
        void* pLocal13 = Object_140600FA0(pLocal11, sub_0000000143C69990(sub_0000000143C6A540(pLocal9)));
        void* pLocal14 = ((Object_143C539B0_4*)sub_0000000143C6A560(pLocal9))->p00;
        void* pLocal15 = sub_0000000143C6A4C0(pLocal9);
        int nLocal16 = sub_0000000143C538E0(sub_0000000143C69910(sub_0000000143C6A540(pLocal9)));
        void* pLocal17 = sub_0000000143C69950(sub_0000000143C6A540(pLocal9));
        void* pLocal18 = sub_0000000143C6A4C0(pLocal9);
        Object_143C539B0_5 tLocal19;
        sub_0000000141690070((Object_141690070*)(&tLocal19), pLocal18, pLocal17, nLocal16, pLocal15, pLocal14, pLocal13, pLocal10, 0);
        sub_0000000141575EB0(&(TailB&)*(BothB*)&tLocal19, sub_0000000143C699D0(sub_0000000143C6A540(pLocal9)));
        sub_0000000143C5BDF0((Object_143C5BDF0_1*)pArg1, &tLocal19);
        sub_00000001415A0810(&tLocal19);
    }
    sub_0000000141691ED0(&tLocal1);
}
