// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B6200;
struct Object_1443B6200_1;
struct Object_1443C8980;
struct Object_1443CAA10;
struct Object_1443CAA10_1;
struct Object_1443CAA10_2;
struct Object_1443CAA10_3;
struct Object_1443CAA10_4;
struct Object_1443CAA10_2
{
    char _unk0x00[33];
};
struct Object_1443CAA10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    Object_1443CAA10_2 a03[1];
};
struct Object_1443CAA10_1
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1443CAA10_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1443CAA10_4
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};

extern char g_0000000148A30294[];   // 0x0000000148A30294
void sub_00000001443B6200(Object_1443B6200_1*, Object_1443B6200*);   // 0x00000001443B6200
int sub_00000001443C8980(Object_1443C8980*);   // 0x00000001443C8980
int sub_00000001443C89E0(int);   // 0x00000001443C89E0
int sub_00000001443C8A20(int);   // 0x00000001443C8A20
int sub_00000001443C96C0(void*, void*, void*);   // 0x00000001443C96C0
unsigned short sub_00000001443CA810(void*, void*, int);   // 0x00000001443CA810

// 0x00000001443CAA10
void sub_00000001443CAA10(void* pArg1, Object_1443CAA10_3* pArg2, Object_1443CAA10_4* pArg3, Object_1443CAA10* pArg4, void* pArg5, int nArg6)
{
    int nLocal1 = sub_00000001443C96C0(pArg1, g_0000000148A30294, &pArg4->n00);
    int nLocal2 = nArg6 && sub_00000001443C8980((Object_1443C8980*)pArg3);
    Object_1443CAA10_1 tLocal3;
    tLocal3.n00 = 0;
    tLocal3.n02 = 0;
    if (sub_00000001443C89E0(nLocal1))
    {
        tLocal3.n00 = (short)sub_00000001443CA810(pArg1, &pArg4->a03[0], nLocal2);
    }
    if (sub_00000001443C8A20(nLocal1))
    {
        tLocal3.n02 = (short)sub_00000001443CA810(pArg1, &pArg4->a03[1], nLocal2);
    }
    sub_00000001443B6200((Object_1443B6200_1*)(&tLocal3), (Object_1443B6200*)pArg5);
    pArg2->n00 = (unsigned short)(pArg3->n00 + tLocal3.n00);
    pArg2->n02 = (unsigned short)(pArg3->n02 + tLocal3.n02);
}
