// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142BC57A0;
struct Object_142CA1800;
struct Object_142CA1800_1;
struct Object_14314DB70;
struct Object_14314DB70_1;
struct Object_14314DB70_2;
struct Object_14314BFF0;
struct Object_14314BFF0_1;
struct Object_14314BFF0_2;
struct Object_14314BFF0_3;
struct Object_14314BFF0
{
    void* p00;                          // 0x00
};
struct Object_14314BFF0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_14314BFF0_2
{
    Object_14314BFF0_2() = default; Object_14314BFF0_2(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10;
};
struct Object_14314BFF0_3
{
    int _unk0x00[5];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142BC57A0(Object_142BC57A0*);   // 0x0000000142BC57A0
void* sub_0000000142CA1800(Object_142CA1800*, Object_142CA1800_1*);   // 0x0000000142CA1800
void* sub_000000014314DB70(Object_14314DB70_1*, Object_14314DB70_2*, Object_14314DB70*, long long);   // 0x000000014314DB70

// 0x000000014314BFF0
void* sub_000000014314BFF0(Object_14314BFF0* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1->p00) / 20;
    Object_14314BFF0_1 tLocal2;
    sub_000000014314DB70((Object_14314DB70_1*)pArg1, (Object_14314DB70_2*)(&tLocal2), (Object_14314DB70*)pArg2, 1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = sub_0000000140335550((void*)20, tLocal2.p08);
        sub_0000000142BC57A0((Object_142BC57A0*)pLocal3);
    }
    else
    {
        Object_14314BFF0_2 tLocal4;
        sub_0000000142CA1800((Object_142CA1800*)tLocal2.p00, (Object_142CA1800_1*)sub_0000000142BC57A0((Object_142BC57A0*)(&tLocal4)));
    }
    return (Object_14314BFF0_3*)pArg1->p00 + (nLocal1);
}
