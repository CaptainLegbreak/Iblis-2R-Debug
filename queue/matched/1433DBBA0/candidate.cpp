// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140C614D0;
struct Object_1433D9110;
struct Object_1433DBA10;
struct Object_1433DBB20;
struct Object_1433DC290;
struct Object_1433DDC10;
struct Object_1433DDD60;
struct Object_1433DDD80;
struct Object_1433DDF70;
struct Object_1433DE010;
struct Object_1433DE310;
struct Object_1433DE4D0;
struct Object_1433DBBA0;
struct Object_1433DBBA0_1;
struct Object_1433DBBA0_2;
struct Object_1433DBBA0
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1433DBBA0_1
{
    char _unk0x00[0x8];
    short n08;                          // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x1];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1433DBBA0_2
{
    unsigned char n00;                  // 0x00
};

bool sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
// iblis: differs the caller takes one byte
void sub_00000001433D9110(Object_1433D9110*);   // 0x00000001433D9110
char sub_00000001433DBA10(Object_1433DBA10*, int);   // 0x00000001433DBA10
void sub_00000001433DBB20(Object_1433DBB20*);   // 0x00000001433DBB20
int sub_00000001433DC290(Object_1433DC290*);   // 0x00000001433DC290
void* sub_00000001433DDC10(Object_1433DDC10*);   // 0x00000001433DDC10
void* sub_00000001433DDC60(void*);   // 0x00000001433DDC60
int sub_00000001433DDD60(Object_1433DDD60*);   // 0x00000001433DDD60
bool sub_00000001433DDD80(Object_1433DDD80*);   // 0x00000001433DDD80
bool sub_00000001433DDF70(Object_1433DDF70*);   // 0x00000001433DDF70
int Length(Object_1433DE010*);   // 0x00000001433DE010
void sub_00000001433DE310(Object_1433DE310*, int);   // 0x00000001433DE310
void sub_00000001433DE4D0(Object_1433DE4D0*);   // 0x00000001433DE4D0
void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001433DBBA0
void* sub_00000001433DBBA0(Object_1433DBBA0* pArg1, Object_1433DBBA0_1* pArg2, char nArg3)
{
    if ((void*)pArg1 == pArg2)
    {
        return pArg1;
    }
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg2))
    {
        sub_00000001433D9110((Object_1433D9110*)pArg1);
        return pArg1;
    }
    sub_00000001433DBB20((Object_1433DBB20*)pArg1);
    if ((char)sub_00000001433DDF70((Object_1433DDF70*)pArg2))
    {
        sub_00000001433DE4D0((Object_1433DE4D0*)pArg1);
        return pArg1;
    }
    pArg1->n08 = (unsigned short)pArg2->n08;
    switch (pArg2->n08 & 31)
    {
    case 2:
        sub_000000014533D970(&pArg2->n0A, (void*)1);
        memcpy(&((Object_1433DBBA0_2*)(&pArg1->n0A))->n00, &pArg2->n0A, (long long)(sub_00000001433DDD60((Object_1433DDD60*)pArg1) << 1));
        break;
    case 4:
        sub_00000001433DC290((Object_1433DC290*)pArg2);
        pArg1->p18 = pArg2->p18;
        pArg1->n10 = pArg2->n10;
        if (!(char)sub_00000001433DDD80((Object_1433DDD80*)pArg1))
        {
            pArg1->n0C = pArg2->n0C;
        }
        break;
    case 8:
        if (nArg3)
        {
            pArg1->p18 = pArg2->p18;
            pArg1->n10 = pArg2->n10;
            if (!(char)sub_00000001433DDD80((Object_1433DDD80*)pArg1))
            {
                pArg1->n0C = pArg2->n0C;
            }
            break;
        }
    case 0:
    {
        int nLocal1 = Length((Object_1433DE010*)pArg2);
        if (sub_00000001433DBA10((Object_1433DBA10*)pArg1, nLocal1))
        {
            sub_0000000143405110(sub_00000001433DDC10((Object_1433DDC10*)pArg1), sub_00000001433DDC60(pArg2), nLocal1);
            sub_00000001433DE310((Object_1433DE310*)pArg1, nLocal1);
            break;
        }
    }
    default:
        pArg1->n08 = 1;
        pArg1->p18 = 0;
        pArg1->n10 = 0;
    }
    return pArg1;
}
