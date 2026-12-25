// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1433D9110;
struct Object_1433DBF20;
struct Object_1433DBF20_2;
struct Object_1433DDC10;
struct Object_1433DDD10;
struct Object_1433DDD60;
struct Object_1433DDF70;
struct Object_1433DDFB0;
struct Object_1433DE310;
struct Object_1433DEBA0;
struct Object_1433DEBA0_1;
struct Object_1433DEBA0
{
    char _unk0x00[0x8];
    short n08;                          // 0x08
    unsigned char n0A;                  // 0x0A
};
struct Object_1433DEBA0_1
{
    long long _unk0x00[7];
};

void sub_00000001433D9110(Object_1433D9110*);   // 0x00000001433D9110
char sub_00000001433DBF20(Object_1433DBF20*, int, int, char, Object_1433DBF20_2*, char);   // 0x00000001433DBF20
void* sub_00000001433DDC10(Object_1433DDC10*);   // 0x00000001433DDC10
int sub_00000001433DDD10(Object_1433DDD10*);   // 0x00000001433DDD10
int sub_00000001433DDD60(Object_1433DDD60*);   // 0x00000001433DDD60
bool sub_00000001433DDF70(Object_1433DDF70*);   // 0x00000001433DDF70
bool sub_00000001433DDFB0(Object_1433DDFB0*);   // 0x00000001433DDFB0
int Length(void*);   // 0x00000001433DE010
void sub_00000001433DE310(Object_1433DE310*, int);   // 0x00000001433DE310
bool sub_00000001433DF030(int);   // 0x00000001433DF030
void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433DEBA0
void* sub_00000001433DEBA0(Object_1433DEBA0* pArg1, void* pArg2, void* pArg3)
{
    if ((char)sub_00000001433DDF70((Object_1433DDF70*)pArg1) || !(char)sub_00000001433DDFB0((Object_1433DDFB0*)pArg1))
    {
        return pArg1;
    }
    void* pLocal1;
    int nLocal3;
    if (pArg1->n08 & 2)
    {
        Object_1433DEBA0_1 tLocal2;
        pLocal1 = &tLocal2;
        nLocal3 = sub_00000001433DDD60((Object_1433DDD60*)pArg1);
        sub_0000000143405110(&tLocal2, &pArg1->n0A, nLocal3);
    }
    else
    {
        pLocal1 = sub_00000001433DDC10((Object_1433DDC10*)pArg1);
        nLocal3 = Length(pArg1);
    }
    int nLocal4;
    if (nLocal3 <= 27)
    {
        nLocal4 = 27;
    }
    else
    {
        nLocal4 = nLocal3 + 20;
    }
    void* pLocal5 = 0;
    if (!sub_00000001433DBF20((Object_1433DBF20*)pArg1, nLocal4, nLocal4, 0, (Object_1433DBF20_2*)(&pLocal5), 1))
    {
        return pArg1;
    }
    int nLocal6;
    int nLocal7;
    do
    {
        nLocal6 = 0;
        nLocal7 = ((int (*)(void*, void*, int, void*, int, void*))pArg3)(pArg2, sub_00000001433DDC10((Object_1433DDC10*)pArg1), sub_00000001433DDD10((Object_1433DDD10*)pArg1), pLocal1, nLocal3, &nLocal6);
        sub_00000001433DE310((Object_1433DE310*)pArg1, nLocal7);
    } while (nLocal6 == 15 && sub_00000001433DBF20((Object_1433DBF20*)pArg1, nLocal7, nLocal7, 0, 0, 0));
    if (pLocal5)
    {
        sub_000000014533DB30(pLocal5);
    }
    if ((char)sub_00000001433DF030(nLocal6))
    {
        sub_00000001433D9110((Object_1433D9110*)pArg1);
    }
    return pArg1;
}
