// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct Object_140A65B80;
struct UNIT;
struct Object_140A65B80
{
    char _unk0x00[0x4];
};
struct D2DynamicPathStrc
{
    char _unk0x00[0x10];
    Object_140A65B80 t10;                   // 0x10
    char _unk0x14[0x4];
    Object_140A65B80 t18;                   // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    char _unk0x34[0x14];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
};

int PATH_CalculatePath(void*, void*, int, int);   // 0x00000001409E7B60
int sub_00000001409EA1D0(D2DynamicPathStrc*);   // 0x00000001409EA1D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409EA200(void*, int);   // 0x00000001409EA200
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F46B0(void*, int);   // 0x00000001409F46B0

// 0x0000000140A65B80
int sub_0000000140A65B80(UNIT* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    if (!pLocal1)
        return 0;
    if (!(pLocal1->n48 & 0x10))
    {
        if (UnitGetType(pArg1) == 1 && !sub_00000001409EA1D0((D2DynamicPathStrc*)pLocal1))
            return 0;
        sub_00000001409F46B0(pArg1, 1);
        sub_00000001409EA200(pLocal1, -pLocal1->n30);
    }
    int nLocal2;
    switch (pLocal1->n50)
    {
    case 2:
    case 13:
    case 15:
        if (nArg2 != 0)
            pLocal1->n50 = 13;
        else
        {
            pLocal1->n50 = 2;
            pLocal1->t10 = pLocal1->t18;
        }
        nLocal2 = PATH_CalculatePath(pLocal1, pArg1, 0, 1);
        if (nLocal2 != 0)
            return nLocal2;
        pLocal1->n50 = 15;
        return PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    }
    return PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    return 0;
}
