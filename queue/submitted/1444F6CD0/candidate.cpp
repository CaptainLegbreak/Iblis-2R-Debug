// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443B6200;
struct Object_1443B6200_1;
struct Object_1444F6CD0;
struct Object_1444F6CD0_1;
struct Object_1444F6CD0_2;
struct Object_1444F6CD0_3;
struct Object_1444F6CD0_4;
struct Object_1444F6CD0
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1444F6CD0_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1444F6CD0_3
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1444F6CD0_2
{
    Object_1444F6CD0_3 a00[1];
};
struct Object_1444F6CD0_4
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};

void sub_00000001443B6200(Object_1443B6200_1*, Object_1443B6200*);   // 0x00000001443B6200
int sub_00000001444F5690(void*);   // 0x00000001444F5690

// 0x00000001444F6CD0
void sub_00000001444F6CD0(Object_1444F6CD0* pArg1, void* pArg2, Object_1444F6CD0_2* pArg3, void* pArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < sub_00000001444F5690(pArg1) + 1; ++nLocal1)
    {
        Object_1444F6CD0_4* pLocal2 = (Object_1444F6CD0_4*)(&((int*)((void**)pArg2 + (long long)(char)pArg1->a08[nLocal1]))[0]);
        Object_1444F6CD0_1 tLocal3;
        tLocal3.n00 = (unsigned short)(pArg3->a00[nLocal1].n00 - pLocal2->n00);
        tLocal3.n02 = (unsigned short)(pArg3->a00[nLocal1].n02 - pLocal2->n02);
        sub_00000001443B6200((Object_1443B6200_1*)(&tLocal3), (Object_1443B6200*)pArg4);
    }
}
