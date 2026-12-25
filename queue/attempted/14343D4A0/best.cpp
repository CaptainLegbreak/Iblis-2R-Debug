// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434422B0;
struct Object_143442300;
struct sub_0000000143440100_Self;
struct Object_14343D4A0;
struct Object_14343D4A0_1;
struct Object_14343D4A0_2;
struct Object_14343D4A0_3;
struct Object_14343D4A0
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_14343D4A0_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    Object_14343D4A0_2* p18;            // 0x18
    char _unk0x20[0x8];
    Object_14343D4A0_3* p28;            // 0x28
};
struct Object_14343D4A0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14343D4A0_3
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

void sub_000000014343E670(void*, int, void*);   // 0x000000014343E670
void sub_000000014343E710(void*);   // 0x000000014343E710
void sub_0000000143440100(sub_0000000143440100_Self*);   // 0x0000000143440100
char sub_0000000143442040(int);   // 0x0000000143442040
int sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x000000014343D4A0
void* sub_000000014343D4A0(Object_14343D4A0_1* pArg1)
{
    if ((char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return pArg1;
    }
    Object_14343D4A0 tLocal1;
    tLocal1.n00 = 0;
    if (!((int*)pArg1->p18)[0])
    {
        sub_000000014343E670(pArg1, pArg1->n10 - 1, &tLocal1);
        if (sub_0000000143442040(tLocal1.n00))
        {
            return pArg1;
        }
        sub_000000014533D970(&pArg1->p18->n04, (void*)1);
        memcpy(pArg1->p28, &pArg1->p18->n04, (long long)(pArg1->n10 - 1) << 2);
        --pArg1->n10;
    }
    else
    {
        sub_000000014343E670(pArg1, pArg1->n10 + 1, &tLocal1);
        if (sub_0000000143442040(tLocal1.n00))
        {
            return pArg1;
        }
        sub_000000014533D970(pArg1->p18, (void*)1);
        memcpy(&pArg1->p28->n04, pArg1->p18, (long long)pArg1->n10 << 2);
        ((int*)pArg1->p28)[0] = 0;
        ++pArg1->n10;
    }
    sub_000000014343E710(pArg1);
    sub_0000000143440100((sub_0000000143440100_Self*)pArg1);
    return pArg1;
}
