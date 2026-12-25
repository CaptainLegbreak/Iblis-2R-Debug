// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436724A0_1;
struct Object_143694BA0;
struct Object_1436A85E0;
struct Object_1436A85E0_1;
struct Object_1436B9EF0;
struct Object_1436B9EF0_1;
struct Object_1436B9EF0_1;
struct Object_1436B9EF0_1;
struct Object_1436B9EF0
{
    char _unk0x00[0x164];
    int n164;                           // 0x164
    char _unk0x168[0x1B8];
    int n320;                           // 0x320
    int n324;                           // 0x324
    char _unk0x328[0x838];
    long long nB60;                     // 0xB60
    char _unk0xB68[0x168];
    void* pCD0;                         // 0xCD0
};
struct Object_1436B9EF0_1
{
    void* _unk0x00[2];
};

extern char g_0000000149AE0D30[];   // 0x0000000149AE0D30
void sub_00000001436724A0(Object_1436724A0_1*, long long, int);   // 0x00000001436724A0
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
void* sub_00000001436A85E0(Object_1436B9EF0_1, Object_1436B9EF0_1);   // 0x00000001436A85E0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001436B9EF0
int sub_00000001436B9EF0(Object_1436B9EF0* pArg1, void* pArg2)
{
    if (pArg1->n164 & 16)
    {
        return 0;
    }
    if (pArg1->nB60 >= 0 && pArg1->n324)
    {
        if (pArg1->nB60 < (long long)pArg1->n320)
        {
            if (!pArg1->pCD0)
            {
                *(Object_1436B9EF0_1*)(&pArg1->pCD0) = *(Object_1436B9EF0_1*)pArg2;
            }
            else
            {
                void* pLocal3 = sub_00000001436A85E0(*(Object_1436B9EF0_1*)pArg2, *(Object_1436B9EF0_1*)(&pArg1->pCD0));
                if ((long long)pLocal3 >= (long long)(pArg1->n324 * 1000))
                {
                    sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE0D30, pArg1->n320, pArg1->n324);
                    return 28;
                }
            }
        }
        else
        {
            pArg1->pCD0 = 0;
        }
    }
    if (pArg1->n320)
    {
        sub_00000001436724A0((Object_1436724A0_1*)pArg1, 1000, 9);
    }
    return 0;
}
