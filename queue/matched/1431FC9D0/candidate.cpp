// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431FD090;
struct Object_143202930;
struct Object_143202930_1;
struct Object_1431FC9D0;
struct Object_1431FC9D0_1;
struct Object_1431FC9D0_2;
struct Object_1431FC9D0_3;
struct Object_1431FC9D0_4;
struct Object_1431FC9D0_5;
struct Object_1431FC9D0
{
    char _unk0x00[0x90];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    char _unk0xA0[0x8];
    unsigned char nA8;                  // 0xA8
};
struct Object_1431FC9D0_1
{
    void* p00;                          // 0x00
};
struct Object_1431FC9D0_2
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1431FC9D0_3
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    char _unk0x40[0x18];
    void* p58;                          // 0x58
};
struct Object_1431FC9D0_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
    void* p38;                          // 0x38
};
struct Object_1431FC9D0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001431FD090(Object_1431FD090*, void*);   // 0x00000001431FD090
void sub_0000000143202930(Object_143202930*, Object_143202930_1*);   // 0x0000000143202930

// 0x00000001431FC9D0
int sub_00000001431FC9D0(Object_1431FC9D0* pArg1, Object_1431FC9D0_1* pArg2)
{
    Object_1431FC9D0_4* pLocal2 = 0;
    Object_1431FC9D0_5* pLocal3 = 0;
    void* pLocal4 = 0;
    if (!pArg1)
    {
        return 35;
    }
    if (!pArg2)
    {
        return 6;
    }
    if (!pArg1->p90)
    {
        return 34;
    }
    pArg2->p00 = 0;
    Object_1431FC9D0_2* pLocal5 = (Object_1431FC9D0_2*)pArg1->p90;
    Object_1431FC9D0_3* pLocal6 = (Object_1431FC9D0_3*)pLocal5->p18;
    void* pLocal7 = pArg1->p98;
    int nLocal1;
    pLocal2 = (Object_1431FC9D0_4*)sub_00000001431FCDB0(pLocal7, pLocal6->n3C, &nLocal1);
    if (nLocal1 || (pLocal3 = (Object_1431FC9D0_5*)sub_00000001431FCDB0(pLocal7, 24, &nLocal1), nLocal1))
    {
    }
    else
    {
        pLocal2->p00 = pArg1;
        pLocal4 = sub_00000001431FCDB0(pLocal7, 40, &nLocal1);
        if (nLocal1)
        {
        }
        else
        {
            pLocal2->p38 = pLocal4;
            if (pLocal6->p58)
            {
                nLocal1 = ((int (*)(void*))pLocal6->p58)(pLocal2);
            }
            if (!nLocal1)
            {
                pArg2->p00 = pLocal2;
                pLocal3->p10 = pLocal2;
                sub_0000000143202930((Object_143202930*)(&pArg1->nA8), (Object_143202930_1*)pLocal3);
            }
        }
    }
    if (nLocal1)
    {
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal7, pLocal3);
            pLocal3 = 0;
        } while (false);
        do
        {
            sub_00000001431FD090((Object_1431FD090*)pLocal7, pLocal2);
            pLocal2 = 0;
        } while (false);
    }
    return nLocal1;
}
