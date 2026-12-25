// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143674740;
struct Object_1436A4FC0;
struct Object_1436A4FC0_2;
struct Object_143674A00;
struct Object_143674A00_1;
struct Object_143674A00
{
    char _unk0x00[0x18];
    Object_143674A00_1* p18;            // 0x18
    char _unk0x20[0x30];
    int n50;                            // 0x50
};
struct Object_143674A00_1
{
    void* p00;                          // 0x00
};

int sub_0000000143674740(Object_143674740*, void**);   // 0x0000000143674740
int sub_0000000143674860(void*, void*);   // 0x0000000143674860
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001436748C0(void*, void*, void*);   // 0x00000001436748C0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143674920(void*, void*, void*);   // 0x0000000143674920
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000143674980(void*, void*, void*);   // 0x0000000143674980
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001436A4FC0(Object_1436A4FC0_2*, Object_1436A4FC0*, void**);   // 0x00000001436A4FC0
int sub_00000001436AA7F0(void*, void*);   // 0x00000001436AA7F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143674A00
int sub_0000000143674A00(Object_143674A00* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p18;
    if (!pLocal1)
    {
        return 0;
    }
    if (pArg1->n50 > 2 && pArg1->n50 < 15)
    {
        pArg1->p18->p00 = pArg1;
    }
    switch (pArg1->n50)
    {
    default:
        return 0;
    case 3:
        return sub_00000001436AA7F0(pArg1, pArg2);
    case 6:
    case 7:
        return sub_0000000143674980(pArg1, pLocal1, pArg2);
    case 8:
    case 9:
        return sub_0000000143674920(pArg1, pLocal1, pArg2);
    case 5:
        return sub_0000000143674860(pLocal1, pArg2);
    case 4:
        return sub_0000000143674740((Object_143674740*)pLocal1, (void**)pArg2);
    case 10:
        return sub_00000001436748C0(pArg1, pLocal1, pArg2);
    case 11:
    case 12:
        return sub_00000001436A4FC0((Object_1436A4FC0_2*)pArg1, (Object_1436A4FC0*)pLocal1, (void**)pArg2);
    }
}
