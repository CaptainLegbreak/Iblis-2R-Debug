// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140C18190;
struct UNIT;
struct Object_140C18190
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x6];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};

int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409E88A0(D2DynamicPathStrc*);   // 0x00000001409E88A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409E9240(D2DynamicPathStrc*);   // 0x00000001409E9240
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9480(void*, int);   // 0x00000001409E9480
// iblis: differs the types here are placeholders, and the code is the same
void PATH_SetNewDistance(void*, unsigned char);   // 0x00000001409E9710
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0

// 0x0000000140C18190
int sub_0000000140C18190(UNIT* pArg1, int nArg2, Object_140C18190* pArg3, unsigned char nArg4)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    PATH_SetNewDistance(pLocal1, nArg4);
    void* pLocal2 = sub_00000001409E9240((D2DynamicPathStrc*)pLocal1);
    int nLocal3 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal1);
    int nLocal4 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal1);
    if (pLocal2 != pArg3->p08 || nLocal3 != pArg3->n10 || nLocal4 != pArg3->n14)
    {
        pArg3->p08 = pLocal2;
        pArg3->n10 = nLocal3;
        pArg3->n14 = nLocal4;
        pArg3->n00 = 0;
        pArg3->n01 = 0;
    }
    sub_00000001409E9480(pLocal1, nArg2);
    PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    if (sub_00000001409E88A0((D2DynamicPathStrc*)pLocal1))
    {
        sub_00000001409F46B0(pArg1, 1);
        pArg3->n00 = 0;
        pArg3->n01 = 0;
        return nArg2;
    }
    switch (nArg2)
    {
    case 2:
    case 7:
    case 9:
    case 13:
        sub_00000001409F46B0(pArg1, 1);
        sub_00000001409E9480(pLocal1, 15);
        PATH_CalculatePath(pLocal1, pArg1, 0, 1);
        return 15;
    }
    return nArg2;
}
