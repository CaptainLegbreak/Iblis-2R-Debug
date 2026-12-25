// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419A9160;
struct Object_1419A9160_1;
struct Object_1419A9160_2;
struct Object_1419A9160_3;
struct Object_1419A9160_4;
struct Object_1419A9160
{
    int n00;                            // 0x00
};
struct Object_1419A9160_1
{
    void* _unk0x00[2];
};
struct Object_1419A9160_2
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1419A9160_3
{
    Object_1419A9160_2* p00;            // 0x00
};
struct Object_1419A9160_4
{
    void* _unk0x00[2];
};


// 0x00000001419A9160
int sub_00000001419A9160(Object_1419A9160_3* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00->p20;
    Object_1419A9160_1 tLocal3;
    *(Object_1419A9160_4*)(&tLocal3) = *(Object_1419A9160_4*)pArg2;
    int nLocal2;
    return ((Object_1419A9160*)((void* (*)(void*, void*, void*))pLocal1)(pArg1, &nLocal2, &tLocal3))->n00;
}
