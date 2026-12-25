// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403EED60;
struct Object_1403EED60_1;
struct Object_1403EED60_2;
struct Object_1403EECA0;
struct Object_1403EECA0_1;
struct Object_1403EECA0_2;
struct Object_1403EECA0_3;
struct Object_1403EECA0
{
    void* p00;                          // 0x00
};
struct Object_1403EECA0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[2];
};
struct Object_1403EECA0_2
{
    long long _unk0x00[2];
};
struct Object_1403EECA0_3
{
    long long _unk0x00[2];
};

void sub_00000001403EAD80(void*, void*, unsigned char);   // 0x00000001403EAD80
void* sub_00000001403EED60(Object_1403EED60_1*, Object_1403EED60_2*, Object_1403EED60*, long long);   // 0x00000001403EED60

// 0x00000001403EECA0
void* sub_00000001403EECA0(Object_1403EECA0* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1->p00) >> 4;
    Object_1403EECA0_1 tLocal2;
    sub_00000001403EED60((Object_1403EED60_1*)pArg1, (Object_1403EED60_2*)(&tLocal2), (Object_1403EED60*)pArg2, 1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        sub_00000001403EAD80(tLocal2.p08, pArg3, nLocal3);
    }
    else
    {
        *(Object_1403EECA0_2*)tLocal2.p00 = *(Object_1403EECA0_2*)pArg3;
    }
    return (Object_1403EECA0_3*)pArg1->p00 + (nLocal1);
}
