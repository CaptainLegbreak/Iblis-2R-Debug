// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14058F4F0_1;
struct Object_140591380;
struct Object_140592190;
struct Object_14058EF60;
struct Object_14058EF60_1;
struct Object_14058EF60_2;
struct Object_14058EF60_3;
struct Object_14058EF60_4;
struct Object_14058EF60_5;
struct Object_14058EF60_6;
struct Object_14058EF60_7;
struct Object_14058EF60_8;
struct Object_14058EF60_9;
struct Object_14058EF60_10;
struct Object_14058EF60_11;
struct Object_14058EF60_12;
struct Object_14058EF60_13;
struct Object_14058EF60
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14058EF60_1
{
    char _unk0x00[0x10];
    Object_14058EF60_11* p10;           // 0x10
    char _unk0x18[0x1];
    char n19;                           // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                  // 0x1C
};
struct Object_14058EF60_2
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
};
struct Object_14058EF60_3
{
    void* p00;                          // 0x00
    Object_14058EF60_2* p08;            // 0x08
    Object_14058EF60_4* p10;            // 0x10
};
struct Object_14058EF60_4
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_14058EF60_5
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_14058EF60_6
{
    void* p00;                          // 0x00
};
struct Object_14058EF60_7
{
    char _unk0x00[0x10];
    Object_14058EF60_8* p10;            // 0x10
    char _unk0x18[0x4];
    unsigned char n1C;                  // 0x1C
};
struct Object_14058EF60_8
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
};
struct Object_14058EF60_9
{
    void* p00;                          // 0x00
};
struct Object_14058EF60_10
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
    char _unk0x1A[0x2];
    unsigned char n1C;                  // 0x1C
};
struct Object_14058EF60_11
{
    char _unk0x00[0x19];
    char n19;                           // 0x19
};
struct Object_14058EF60_12
{
    void* _unk0x00[2];
    void* p10;                          // 0x10
};
struct Object_14058EF60_13
{
    void* _unk0x00[2];
};

bool sub_000000014058EBC0(void*, void*, void*);   // 0x000000014058EBC0
void* sub_000000014058F4F0(void*, Object_14058F4F0_1*, void*);   // 0x000000014058F4F0
void* sub_000000014058F7E0(void*);   // 0x000000014058F7E0
bool sub_000000014058F7F0(void*, void*, void*);   // 0x000000014058F7F0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001405908A0(void*, void*, void*);   // 0x00000001405908A0
void* sub_00000001405912C0(Object_140592190**);   // 0x00000001405912C0
void* sub_0000000140591380(Object_140591380*);   // 0x0000000140591380
void* sub_0000000140591BE0(void*);   // 0x0000000140591BE0
void* sub_0000000140591C70(void*);   // 0x0000000140591C70

// 0x000000014058EF60
void* sub_000000014058EF60(void* pArg1, Object_14058EF60_5* pArg2, Object_14058EF60_1* pArg3, void* pArg4)
{
    void* pLocal1 = sub_0000000140591C70(pArg1);
    Object_14058EF60_3* pLocal2 = (Object_14058EF60_3*)((Object_14058EF60*)sub_0000000140591BE0(pArg1))->p08;
    if (pArg3->n19)
    {
        if (pLocal2->p08->n19 || sub_000000014058EBC0(pLocal1, sub_000000014058F7E0(&pLocal2->p10->n1C), pArg4))
        {
            pArg2->p00 = pLocal2->p10;
            pArg2->n08 = 0;
            pArg2->n10 = 0;
            return pArg2;
        }
    }
    else
    {
        if (pArg3 == pLocal2->p00)
        {
            if (sub_000000014058EBC0(pLocal1, pArg4, sub_000000014058F7E0(&pArg3->n1C)))
            {
                pArg2->p00 = pArg3;
                pArg2->n08 = 1;
                pArg2->n10 = 0;
                return pArg2;
            }
        }
        else
        {
            if (sub_000000014058EBC0(pLocal1, pArg4, sub_000000014058F7E0(&pArg3->n1C)))
            {
                void* pLocal4;
                Object_14058EF60_7* pLocal3 = (Object_14058EF60_7*)((Object_14058EF60_6*)sub_0000000140591380((Object_140591380*)sub_00000001405908A0(&pLocal4, pArg3, 0)))->p00;
                if (sub_000000014058EBC0(pLocal1, sub_000000014058F7E0(&pLocal3->n1C), pArg4))
                {
                    if (pLocal3->p10->n19)
                    {
                        pArg2->p00 = pLocal3;
                        pArg2->n08 = 0;
                        pArg2->n10 = 0;
                        return pArg2;
                    }
                    else
                    {
                        pArg2->p00 = pArg3;
                        pArg2->n08 = 1;
                        pArg2->n10 = 0;
                        return pArg2;
                    }
                }
            }
            else
            {
                if (sub_000000014058EBC0(pLocal1, sub_000000014058F7E0(&pArg3->n1C), pArg4))
                {
                    void* pLocal6;
                    Object_14058EF60_10* pLocal5 = (Object_14058EF60_10*)((Object_14058EF60_9*)sub_00000001405912C0((Object_140592190**)sub_00000001405908A0(&pLocal6, pArg3, 0)))->p00;
                    if (pLocal5->n19 || sub_000000014058EBC0(pLocal1, pArg4, sub_000000014058F7E0(&pLocal5->n1C)))
                    {
                        if (pArg3->p10->n19)
                        {
                            pArg2->p00 = pArg3;
                            pArg2->n08 = 0;
                            pArg2->n10 = 0;
                            return pArg2;
                        }
                        pArg2->p00 = pLocal5;
                        pArg2->n08 = 1;
                        pArg2->n10 = 0;
                        return pArg2;
                    }
                }
                else
                {
                    pArg2->p00 = pArg3;
                    pArg2->n08 = 0;
                    pArg2->n10 = 1;
                    return pArg2;
                }
            }
        }
    }
    Object_14058EF60_12 tLocal7;
    sub_000000014058F4F0(pArg1, (Object_14058F4F0_1*)(&tLocal7), pArg4);
    if (sub_000000014058F7F0(pArg1, tLocal7.p10, pArg4))
    {
        pArg2->p00 = tLocal7.p10;
        pArg2->n08 = 2;
        pArg2->n10 = 1;
        return pArg2;
    }
    *(Object_14058EF60_13*)pArg2 = *(Object_14058EF60_13*)(&tLocal7);
    pArg2->n10 = 0;
    return pArg2;
}
