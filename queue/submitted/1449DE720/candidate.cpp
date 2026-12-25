// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14499B9B0_Arg2;
struct Object_1449DE720;
struct Object_1449DE720_1;
struct Object_1449DE720_2;
struct Object_1449DE720_3;
struct Object_1449DE720_4;
struct Object_1449DE720_5;
struct Object_14499B9B0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_1449DE720_5
{
    char _unk0x00[0x58];
};
struct Object_1449DE720_4
{
    void* _unk0x00[3];
};
struct Object_1449DE720_3
{
    char _unk0x00[0x28];
};
struct Object_1449DE720_2
{
    Object_1449DE720_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1449DE720_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27F];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0xE7];
    unsigned char n390;                     // 0x390
};
struct Object_1449DE720
{
    void* _unk0x00[4];
};

void sub_0000000143D9A3D0(void*);   // 0x0000000143D9A3D0
void* sub_0000000143D9FBF0(void*);   // 0x0000000143D9FBF0
void* sub_0000000143D9FDF0(void*);   // 0x0000000143D9FDF0
void* sub_0000000143DA0280(void*);   // 0x0000000143DA0280
void sub_000000014498E470(void*, void*);   // 0x000000014498E470
void* sub_000000014499B9B0(void*, Object_14499B9B0_Arg2);   // 0x000000014499B9B0
void* sub_00000001449C4230(void*, void*, void*, void*);   // 0x00000001449C4230
void* sub_00000001449CEFC0(void*);   // 0x00000001449CEFC0
void sub_00000001449D3C40(void*);   // 0x00000001449D3C40
void sub_00000001449DF540(void*, void*, void*);   // 0x00000001449DF540
float sub_00000001449E2D70(void*, void*);   // 0x00000001449E2D70

// 0x00000001449DE720
void sub_00000001449DE720(Object_1449DE720_2* pArg1)
{
    Object_1449DE720 tLocal1;
    sub_00000001449CEFC0(&tLocal1);
    void* pLocal2 = &pArg1->p00->n390;
    Object_1449DE720_3 tLocal3;
    Object_1449DE720_4 tLocal4;
    sub_000000014499B9B0(&tLocal3, *(Object_14499B9B0_Arg2*)sub_00000001449C4230(&tLocal4, pArg1->p00, &pArg1->n08, &tLocal1));
    sub_00000001449E2D70(pLocal2, &tLocal3);
    sub_00000001449D3C40(&tLocal3);
    Object_1449DE720* pLocal5 = &tLocal1;
    Object_1449DE720_5* pLocal6 = (Object_1449DE720_5*)sub_0000000143D9FBF0(pLocal5);
    for (Object_1449DE720_5* pLocal7 = (Object_1449DE720_5*)sub_0000000143D9FDF0(pLocal5); pLocal6 != pLocal7; ++pLocal6)
    {
        Object_1449DE720_5* pLocal8 = pLocal6;
        Object_1449DE720_1* pLocal9 = pArg1->p00;
        void* pLocal10 = sub_0000000143DA0280(pLocal8);
        sub_000000014498E470(pLocal9, pLocal10);
        void* pLocal11 = &pArg1->p00->n28;
        sub_00000001449DF540(pLocal11, &pArg1->p00->n2A8, pLocal8);
    }
    sub_0000000143D9A3D0(&tLocal1);
}
