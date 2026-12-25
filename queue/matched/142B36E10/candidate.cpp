// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B22D40;
struct Object_142B36E10;
struct Object_142B36E10_1;
struct Object_142B36E10_2;
struct Object_142B36E10_3;
struct Object_142B36E10
{
    void* p00;                          // 0x00
};
struct Object_142B36E10_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_142B36E10_2
{
    void* _unk0x00[9];
};
struct Object_142B36E10_3
{
    long long _unk0x00[8];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142B22D40(Object_142B22D40*);   // 0x0000000142B22D40
void sub_0000000142B3E920(void*);   // 0x0000000142B3E920
void sub_0000000142B3F660(void*, void*);   // 0x0000000142B3F660
void sub_0000000142B58B70(void*, void*, void*, void*);   // 0x0000000142B58B70

// one object in the frame
struct Group_142B36E10_2
{
    Object_142B36E10_1 tLocal2;
    Object_142B36E10_2 tLocal4;
};

// 0x0000000142B36E10
void* sub_0000000142B36E10(Object_142B36E10* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1->p00) >> 6;
    Group_142B36E10_2 tGroup2;

    sub_0000000142B58B70(pArg1, &tGroup2.tLocal2, pArg2, (void*)1);
    if (tGroup2.tLocal2.p00 == tGroup2.tLocal2.p08)
    {
        auto pLocal5 = sub_0000000140335550((void*)64, tGroup2.tLocal2.p08);
        sub_0000000142B22D40((Object_142B22D40*)pLocal5);
    }
    else
    {
        sub_0000000142B3F660(tGroup2.tLocal2.p00, sub_0000000142B22D40((Object_142B22D40*)(&tGroup2.tLocal4)));
        sub_0000000142B3E920(&tGroup2.tLocal4);
    }
    return (Object_142B36E10_3*)pArg1->p00 + (nLocal1);
}
