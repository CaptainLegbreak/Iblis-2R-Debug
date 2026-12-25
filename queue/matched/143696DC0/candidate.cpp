// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143696DC0;
struct Object_143696DC0_1;
struct Object_1436A8500;
struct Object_1436A85E0_Arg1;
struct Object_1436A85E0_Arg2;
struct Object_1436A85E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1436A85E0_Arg1
{
    char _unk0x00[0x10];
};
struct Object_143696DC0_1
{
    char _unk0x00[0x10];
};
struct Object_143696DC0
{
    char _unk0x00[0x2F8];
    int n2F8;                               // 0x2F8
    int n2FC;                               // 0x2FC
    char _unk0x300[0x8C8];
    unsigned char nBC8;                     // 0xBC8
    char _unk0xBC9[0xF];
    unsigned char nBD8;                     // 0xBD8
};
struct Object_1436A8500
{
    void* _unk0x00[2];
};

void* sub_00000001436A8500(Object_1436A8500*);   // 0x00000001436A8500
void* sub_00000001436A85E0(Object_1436A85E0_Arg1, Object_1436A85E0_Arg2);   // 0x00000001436A85E0
// iblis: differs its verified types are not declared in this unit

// 0x0000000143696DC0
void* sub_0000000143696DC0(Object_143696DC0* pArg1, Object_143696DC0_1* pArg2, unsigned char nArg3)
{
    int nLocal1 = 0;
    long long nLocal2 = nArg3 ? 0x493E0 : 0;
    if (pArg1->n2F8 > 0)
        nLocal1 |= 1;
    if (nArg3 && pArg1->n2FC > 0)
        nLocal1 |= 2;
    switch (nLocal1)
    {
    case 1:
        nLocal2 = pArg1->n2F8;
        break;
    case 2:
        nLocal2 = pArg1->n2FC;
        break;
    case 3:
        if (pArg1->n2F8 < pArg1->n2FC)
            nLocal2 = pArg1->n2F8;
        else
            nLocal2 = pArg1->n2FC;
        break;
    default:
        if (!nArg3)
            return nullptr;
    }
    if (!pArg2)
    {
        Object_143696DC0_1 tLocal3;
        Object_1436A8500 tLocal4;
        tLocal3 = *(Object_143696DC0_1*)sub_00000001436A8500(&tLocal4);
        pArg2 = &tLocal3;
    }
    if (nArg3)
        nLocal2 -= (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)pArg2, *(Object_1436A85E0_Arg2*)(&pArg1->nBC8));
    else
        nLocal2 -= (long long)sub_00000001436A85E0(*(Object_1436A85E0_Arg1*)pArg2, *(Object_1436A85E0_Arg2*)(&pArg1->nBD8));
    if (nLocal2 == 0)
        return (void*)-1;
    return (void*)nLocal2;
}
