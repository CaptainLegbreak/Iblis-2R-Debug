// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C24EA0;
struct Object_140C24EA0_1;
struct Object_140C24EA0_2;
struct Object_140C24EA0_3;
struct Object_140C2D760_Arg4;
struct Object_140C2D760_Arg4
{
    char _unk0x00[0x20];
};
struct Object_140C24EA0_3
{
    void* _unk0x00[4];
};
struct Object_140C24EA0_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x23];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    unsigned char n40;                      // 0x40
};
struct Object_140C24EA0_1
{
    void* _unk0x00[4];
};
struct Object_140C24EA0
{
    void* _unk0x00[4];
};

void sub_0000000140C24B40(void*, void*, int, int, int, int, int);   // 0x0000000140C24B40
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140C2D760(void*, void*, void*, Object_140C2D760_Arg4);   // 0x0000000140C2D760
void* sub_0000000140C2D8F0(void*, void*, void*, void*, void*);   // 0x0000000140C2D8F0
void* sub_0000000140C2F7B0(void*);   // 0x0000000140C2F7B0
void* sub_0000000140C2F800(void*);   // 0x0000000140C2F800

// 0x0000000140C24EA0
void sub_0000000140C24EA0(void* pArg1, void* pArg2, Object_140C24EA0_2* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_140C24EA0 tLocal3;
    Object_140C24EA0_1 tLocal4;
    tLocal4 = *(Object_140C24EA0_1*)sub_0000000140C2D8F0(&tLocal3, &nLocal1, &nLocal2, &pArg1, &pArg2);
    Object_140C24EA0_1 tLocal5;
    tLocal5 = tLocal4;
    void* pLocal6 = sub_0000000140C2F800(&pArg3->n40);
    void* pLocal7 = sub_0000000140C2F7B0(&pArg3->n40);
    Object_140C24EA0_3 tLocal8;
    sub_0000000140C2D760(&tLocal8, pLocal7, pLocal6, *(Object_140C2D760_Arg4*)(&tLocal5));
    if (pArg3->n0C)
    {
        sub_0000000140C24B40(pArg1, pArg2, pArg3->n38 - nLocal1, pArg3->n3C - nLocal2, pArg3->n08, -1, -1);
        return;
    }
    if (pArg3->n14)
        sub_0000000140C24B40(pArg1, pArg2, pArg3->n38 - nLocal1, pArg3->n3C - nLocal2, -1, pArg3->n10, -1);
}
