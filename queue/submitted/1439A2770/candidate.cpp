// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A26B0;
struct Object_1439A36D0;
struct Object_1439A36D0_1;
struct Object_1439A2770;
struct Object_1439A2770_1;
struct Object_1439A2770_2;
struct Object_1439A2770_3;
struct Object_1439A2770_4;
struct Object_1439A2770
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1439A2770_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1439A2770_2
{
    void* _unk0x00[2];
};
struct Object_1439A2770_3
{
    int n00;                            // 0x00
};
struct Object_1439A2770_4
{
    unsigned char n00;                  // 0x00
};

void sub_00000001431F0A70(void*, void*);   // 0x00000001431F0A70
void* sub_00000001438472D0(void*, void*, void*);   // 0x00000001438472D0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001438483C0(void*, int, int);   // 0x00000001438483C0
void* sub_000000014384A320(void*, void*);   // 0x000000014384A320
void* sub_0000000143857EA0(void*, void*);   // 0x0000000143857EA0
void* sub_000000014398D990(void*, int);   // 0x000000014398D990
void* sub_00000001439A26B0(void*, Object_1439A26B0*, int, int, int, int, int, int);   // 0x00000001439A26B0
void* sub_00000001439A36D0(Object_1439A36D0*, void*, Object_1439A36D0_1*);   // 0x00000001439A36D0

// 0x00000001439A2770
void* sub_00000001439A2770(void* pArg1, Object_1439A2770* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    void* pLocal1;
    sub_00000001438483C0(&pLocal1, nArg3 + nArg7 * pArg2->n00, nArg5 + nArg8 * pArg2->n04);
    void* pLocal3;
    void* pLocal2;
    sub_00000001439A36D0((Object_1439A36D0*)(&pLocal1), &pLocal2, (Object_1439A36D0_1*)sub_00000001438483C0(&pLocal3, pArg2->n00 - 1, pArg2->n04 - 1));
    void* pLocal4;
    Object_1439A2770_2 tLocal5;
    sub_00000001431F0A70(&pLocal4, &((Object_1439A2770_1*)sub_00000001439A26B0(&tLocal5, (Object_1439A26B0*)pArg2, nArg3, nArg4, nArg5, nArg6, nArg9, nArg10))->n08);
    void* pLocal6;
    sub_000000014384A320(&pLocal2, sub_00000001438483C0(&pLocal6, ((Object_1439A2770_3*)sub_0000000143857EA0(sub_000000014398D990(&pLocal2, 0), &((Object_1439A2770_4*)sub_000000014398D990(&pLocal4, 0))->n00))->n00, ((Object_1439A2770_3*)sub_0000000143857EA0(sub_000000014398D990(&pLocal2, 1), &((Object_1439A2770_4*)sub_000000014398D990(&pLocal4, 1))->n00))->n00));
    sub_00000001438472D0(pArg1, &pLocal1, &pLocal2);
    return pArg1;
}
