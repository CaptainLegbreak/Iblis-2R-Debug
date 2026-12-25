// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143214180;
struct Object_143214180_1;
struct Object_143214180_2;
struct Object_143214180
{
    char _unk0x00[0x2D0];
    void* p2D0;                         // 0x2D0
};
struct Object_143214180_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143214180_2
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
};


// 0x0000000143214180
int sub_0000000143214180(void* pArg1, int nArg2, int nArg3, Object_143214180_1* pArg4)
{
    Object_143214180* pLocal1 = (Object_143214180*)pArg1;
    Object_143214180_2* pLocal2 = (Object_143214180_2*)pLocal1->p2D0;
    pArg4->n00 = 0;
    pArg4->n04 = 0;
    if (pLocal2)
    {
        pArg4->n00 = ((int (*)(void*, int, int))pLocal2->pA8)(pLocal1, nArg2, nArg3);
    }
    return 0;
}
