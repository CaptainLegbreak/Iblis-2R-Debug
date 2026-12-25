// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442B4460;
struct Object_1442B4460_1;
struct Object_1442B4460_2;
struct Object_1442B4460_3;
struct Object_1442B4460_4;
struct Object_1442B4460_4
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
    int n174;                               // 0x174
};
struct Object_1442B4460_3
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};
struct Object_1442B4460_2
{
    char _unk0x00[0x18];
    Object_1442B4460_3** p18;               // 0x18
};
struct Object_1442B4460_1
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0x4];
    Object_1442B4460_2* p1C0;               // 0x1C0
};
struct Object_1442B4460
{
    char _unk0x00[0x8];
};

extern char g_0000000149CA9AA0[];   // 0x0000000149CA9AA0
void sub_00000001442B2570(void*, void*);   // 0x00000001442B2570

// 0x00000001442B4460
int sub_00000001442B4460(Object_1442B4460_1* pArg1, Object_1442B4460* pArg2)
{
    ++pArg2;
    int* pLocal1 = *(int**)((char*)pArg2 - 8);
    if (pArg1->n1B8 != 0)
    {
        sub_00000001442B2570(pArg1, g_0000000149CA9AA0);
        return 4;
    }
    if (pLocal1)
    {
        if (pArg1->p1C0)
        {
            Object_1442B4460_2* pLocal2 = pArg1->p1C0;
            Object_1442B4460_3** pLocal3 = pLocal2->p18;
            Object_1442B4460_4* pLocal4 = (Object_1442B4460_4*)(&(*pLocal3)->n270);
            pLocal1[0] = pLocal4->n170;
            pLocal1[1] = pLocal4->n174;
            return 0;
        }
        else
            return 1;
    }
    return 8;
}
