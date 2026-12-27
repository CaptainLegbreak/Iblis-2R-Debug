// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444F5A90;
struct Object_1444F5A90_1;
struct Object_1444F5A90_2;
struct Object_1444F5A90_3;
struct Object_1444F5A90_4;
struct Object_1444F5A90_5;
struct Object_1444F5A90_6;
struct Object_1444F5A90_7;
struct Object_1444F5A90_8;
struct Object_1444F5A90_9;
struct Object_1444F5A90_10;
struct Object_1444F5A90_11;
struct Object_1444F5A90_12;
struct Object_1444F5A90_13;
struct Object_1444F5A90
{
    char _unk0x00[0x1168];
    Object_1444F5A90_1* p1168;          // 0x1168
};
struct Object_1444F5A90_1
{
    char _unk0x00[0x7B2];
    unsigned char n7B2;                 // 0x7B2
};
struct Object_1444F5A90_4
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x2];
    unsigned char n1F;                  // 0x1F
    unsigned char n20;                  // 0x20
};
struct Object_1444F5A90_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    Object_1444F5A90_4 a03[1];
};
struct Object_1444F5A90_5
{
    char _unk0x00[0xAC];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x17];
    unsigned char nC4;                  // 0xC4
    char _unk0xC5[0x7];
};
struct Object_1444F5A90_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    Object_1444F5A90_5 a10[1];
};
struct Object_1444F5A90_8
{
    char _unk0x00[8];
};
struct Object_1444F5A90_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2B];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x7];
    Object_1444F5A90_8 a3C[1];
};
struct Object_1444F5A90_7
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x9];
    unsigned char n0B;                  // 0x0B
};
struct Object_1444F5A90_10
{
    char _unk0x00[3];
};
struct Object_1444F5A90_9
{
    char _unk0x00[0x16];
    Object_1444F5A90_10 a16[1];
};
struct Object_1444F5A90_12
{
    char _unk0x00[16];
};
struct Object_1444F5A90_11
{
    char _unk0x00[0x8C];
    Object_1444F5A90_12 a8C[1];
};
struct Object_1444F5A90_13
{
    int _unk0x00[51];
};

extern char g_0000000148A30294[];   // 0x0000000148A30294
extern char vp9_mv_class0_tree[];   // 0x0000000148A302B4
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001444F6AC0(void*, int*, unsigned char*, unsigned char);   // 0x00000001444F6AC0
void sub_00000001444F6BE0(void*, long long, void*, int, void*);   // 0x00000001444F6BE0

extern char vp9_mv_class_tree[];   // 0x0000000148A302A0
// iblis: differs the types here are placeholders, and the code is the same
extern char vp9_mv_fp_tree[];   // 0x0000000148A302B8
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001444F5A90
void sub_00000001444F5A90(Object_1444F5A90* pArg1, int nArg2, void* pArg3, Object_1444F5A90_3* pArg4)
{
    Object_1444F5A90_2* pLocal1 = (Object_1444F5A90_2*)(&pArg1->p1168->n7B2);
    sub_00000001444F6BE0(g_0000000148A30294, (long long)(&pLocal1->n00), &pArg4->n00, 4, pArg3);
    int nLocal2 = 0;
    int nLocal5;
    for (; nLocal2 < 2; ++nLocal2)
    {
        Object_1444F5A90_7* pLocal3 = (Object_1444F5A90_7*)(&pLocal1->a03[nLocal2]);
        Object_1444F5A90_6* pLocal4 = (Object_1444F5A90_6*)(&pArg4->a10[nLocal2]);
        sub_00000001444F6AC0(pArg3, (int*)(&pLocal4->n00), &pLocal3->n00, 252);
        sub_00000001444F6BE0(vp9_mv_class_tree, (long long)(&pLocal3->n01), &pLocal4->n08, 11, pArg3);
        sub_00000001444F6BE0(vp9_mv_class0_tree, (long long)(&pLocal3->n0B), &pLocal4->n34, 2, pArg3);
        nLocal5 = 0;
        for (; nLocal5 < 10; ++nLocal5)
        {
            sub_00000001444F6AC0(pArg3, (int*)(&pLocal4->a3C[nLocal5]), (unsigned char*)((char*)pLocal3 + nLocal5 + 12), 252);
        }
    }
    nLocal2 = 0;
    for (; nLocal2 < 2; ++nLocal2)
    {
        nLocal5 = 0;
        for (; nLocal5 < 2; ++nLocal5)
        {
            sub_00000001444F6BE0(vp9_mv_fp_tree, (long long)(&((Object_1444F5A90_9*)(&pLocal1->a03[nLocal2]))->a16[nLocal5]), &((Object_1444F5A90_11*)(&pArg4->a10[nLocal2]))->a8C[nLocal5], 4, pArg3);
        }
        sub_00000001444F6BE0(vp9_mv_fp_tree, (long long)(&pLocal1->a03[nLocal2].n1C), &pArg4->a10[nLocal2].nAC, 4, pArg3);
    }
    if (nArg2)
    {
        nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            sub_00000001444F6AC0(pArg3, (int*)(&((Object_1444F5A90_13*)pArg4)[nLocal2] + 1), &pLocal1->a03[nLocal2].n1F, 252);
            sub_00000001444F6AC0(pArg3, (int*)(&pArg4->a10[nLocal2].nC4), &pLocal1->a03[nLocal2].n20, 252);
        }
    }
}
