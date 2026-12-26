// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415A0810;
struct Object_141690070;
struct Object_1416935D0_1;
struct Object_143C5BDF0_1;
struct Object_143C8DC40;
struct sub_0000000143CA1600_Record;
struct Object_143C53EF0;
struct Object_143C53EF0_1;
struct Object_143C53EF0_2;
struct Object_143C53EF0_3;
struct Object_143C53EF0_4;
struct Object_143C53EF0_5;
struct Object_143C53EF0
{
    void* _unk0x00[3];
};
struct Object_143C53EF0_1
{
    char _unk0x00[0x50D468];
    unsigned char n50D468;
};
struct Object_143C53EF0_2
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};
struct Object_143C53EF0_3
{
    void* _unk0x00[3];
};
struct Object_143C53EF0_4
{
    void* p00;                          // 0x00
};
struct Object_143C53EF0_5
{
    long long _unk0x00[76];
};

void* Object_140600FA0(void*, void*);   // 0x0000000140600FA0
void sub_0000000141575EB0(void*, void*);   // 0x0000000141575EB0
void sub_00000001415A0810(Object_1415A0810*);   // 0x00000001415A0810
void* sub_000000014168FEE0(void*);   // 0x000000014168FEE0
void* sub_0000000141690070(Object_141690070*, void*, void*, int, void*, void*, void*, void*, unsigned char);   // 0x0000000141690070
void sub_0000000141691ED0(void*);   // 0x0000000141691ED0
void* sub_00000001416932A0(void*);   // 0x00000001416932A0
void* sub_00000001416935D0(Object_1416935D0_1*);   // 0x00000001416935D0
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
void sub_0000000143C8DC40(Object_143C8DC40*, void*);   // 0x0000000143C8DC40
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600

// 0x0000000143C53EF0
void sub_0000000143C53EF0(void* pArg1)
{
    Object_143C53EF0 tLocal1;
    sub_000000014168FEE0(&tLocal1);
    void* pLocal2 = &((Object_143C53EF0_1*)sub_0000000143CA1600())->n50D468;
    sub_0000000143C8DC40((Object_143C8DC40*)pLocal2, &tLocal1);
    if ((void*)((char*)sub_0000000143C5BC60(pArg1) - (char*)sub_0000000143C5C0B0(pArg1)) < sub_0000000143C5C0F0(&tLocal1))
    {
        sub_0000000143C5BF30(pArg1, (char*)sub_0000000143C5C0B0(pArg1) + (long long)sub_0000000143C5C0F0(&tLocal1));
    }
    void* pLocal3 = &tLocal1;
    Object_143C53EF0_2* pLocal4 = (Object_143C53EF0_2*)sub_00000001416932A0(pLocal3);
    void* pLocal5 = sub_00000001416935D0((Object_1416935D0_1*)pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_143C53EF0_2*)(&pLocal4->n208))
    {
        void* pLocal6 = pLocal4;
        void* pLocal7 = sub_0000000143C6A580(pLocal6);
        Object_143C53EF0_3 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = Object_140600FA0(pLocal8, sub_0000000143C69990(sub_0000000143C6A540(pLocal6)));
        void* pLocal11 = ((Object_143C53EF0_4*)sub_0000000143C6A560(pLocal6))->p00;
        void* pLocal12 = sub_0000000143C6A4C0(pLocal6);
        int nLocal13 = sub_0000000143C538E0(sub_0000000143C69910(sub_0000000143C6A540(pLocal6)));
        void* pLocal14 = sub_0000000143C69950(sub_0000000143C6A540(pLocal6));
        void* pLocal15 = sub_0000000143C6A4C0(pLocal6);
        Object_143C53EF0_5 tLocal16;
        sub_0000000141690070((Object_141690070*)(&tLocal16), pLocal15, pLocal14, nLocal13, pLocal12, pLocal11, pLocal10, pLocal7, 0);
        sub_0000000141575EB0((char*)&tLocal16 + 388, sub_0000000143C699D0(sub_0000000143C6A540(pLocal6)));
        sub_0000000143C5BDF0((Object_143C5BDF0_1*)pArg1, &tLocal16);
        sub_00000001415A0810((Object_1415A0810*)(&tLocal16));
    }
    sub_0000000141691ED0(&tLocal1);
}
