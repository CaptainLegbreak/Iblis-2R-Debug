// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444E3C40_1;
struct Object_1444E3C40_4;
struct Object_1444E3DE0;
struct Object_1444E3DE0_6;
struct Object_1444E3EB0_1;
struct Object_1444E4080;
struct Object_1444E4080_1;
struct Object_1444E4080_2;
struct Object_1444E4080_3;
struct Object_1444E4080_4;
struct Object_1444E4080_5;
struct Object_1444E4080_6;
struct Object_1444E4080_7;
struct Object_1444E4080_8;
struct Object_1444E4080_9;
struct Object_1444E4080_10;
struct Object_1444E4080_11;
struct Object_1444E4080_12;
struct Object_1444E4080
{
    char _unk0x00[0xC000];
    unsigned char nC000;                // 0xC000
    char _unk0xC001[0x1CE0F];
    unsigned char n28E10;               // 0x28E10
};
struct Object_1444E4080_1
{
    char _unk0x00[0x6150];
    unsigned char n6150;                // 0x6150
};
struct Object_1444E4080_2
{
    char _unk0x00[0x2018];
    void* p2018;                        // 0x2018
    int n2020;                          // 0x2020
    char _unk0x2024[0x4C];
};
struct Object_1444E4080_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x24];
    void* p38;                          // 0x38
};
struct Object_1444E4080_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x64];
};
struct Object_1444E4080_5
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x24];
    void* p38;                          // 0x38
};
struct Object_1444E4080_7
{
    char _unk0x00[8];
};
struct Object_1444E4080_6
{
    char _unk0x00[0x4];
    Object_1444E4080_7 a04[1];
};
struct Object_1444E4080_8
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1444E4080_10
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1444E4080_9
{
    char _unk0x00[0x20];
    Object_1444E4080_10 a20[1];
};
struct Object_1444E4080_11
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x24];
    void* p38;                          // 0x38
};
struct Object_1444E4080_12
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x24];
    void* p38;                          // 0x38
};

void* sub_00000001444E34F0(void*);   // 0x00000001444E34F0
int sub_00000001444E3C40(Object_1444E3C40_1*, Object_1444E3C40_4*, int*, int, int);   // 0x00000001444E3C40
int sub_00000001444E3DE0(Object_1444E3DE0*, Object_1444E3DE0_6*);   // 0x00000001444E3DE0
int sub_00000001444E3EB0(Object_1444E3EB0_1*, unsigned char*);   // 0x00000001444E3EB0

// 0x00000001444E4080
void sub_00000001444E4080(Object_1444E4080* pArg1, Object_1444E4080_6* pArg2, Object_1444E4080_3* pArg3, int nArg4, Object_1444E4080_11* pArg5, void* pArg6, Object_1444E4080_12* pArg7, int nArg8, int nArg9)
{
    Object_1444E4080_1* pLocal1 = (Object_1444E4080_1*)(&pArg1->nC000);
    void* pLocal2 = &pLocal1->n6150;
    void* pLocal3 = &pArg1->n28E10;
    ((Object_1444E4080_2*)pLocal1)[0].p2018 = (char*)pArg3->p38 + nArg4;
    ((Object_1444E4080_2*)pLocal1)[0].n2020 = pArg3->n10;
    ((Object_1444E4080_4*)pLocal2)[0].p10 = (char*)((Object_1444E4080_5*)sub_00000001444E34F0(pLocal3))->p38 + nArg4;
    ((Object_1444E4080_4*)pLocal2)[0].n18 = ((Object_1444E4080_5*)sub_00000001444E34F0(pLocal3))->n10;
    int nLocal4 = sub_00000001444E3EB0((Object_1444E3EB0_1*)pArg1, (unsigned char*)(&pArg2->a04[0]));
    if (nLocal4 <= 0)
    {
        nLocal4 = 1;
    }
    ((Object_1444E4080_8*)pArg2)[0].n00 = nLocal4;
    if (pArg5)
    {
        ((Object_1444E4080_9*)(&((Object_1444E4080_4*)pLocal2)[0]))->a20[0].p00 = (char*)pArg5->p38 + nArg4;
        ((Object_1444E4080_9*)(&((Object_1444E4080_4*)pLocal2)[0]))->a20[0].n08 = pArg5->n10;
        int nLocal5 = sub_00000001444E3C40((Object_1444E3C40_1*)pArg1, (Object_1444E3C40_4*)pArg6, (int*)(&pArg2->a04[2]), nArg8, nArg9);
        ((Object_1444E4080_8*)pArg2)[2].n00 = nLocal5;
    }
    else
    {
        ((Object_1444E4080_8*)pArg2)[2].n00 = 0x7FFFFFFF;
        ((Object_1444E4080_8*)pArg2)[2].n04 = 0;
    }
    if (pArg7)
    {
        ((Object_1444E4080_9*)(&((Object_1444E4080_4*)pLocal2)[0]))->a20[0].p00 = (char*)pArg7->p38 + nArg4;
        ((Object_1444E4080_9*)(&((Object_1444E4080_4*)pLocal2)[0]))->a20[0].n08 = pArg7->n10;
        int nLocal6 = sub_00000001444E3DE0((Object_1444E3DE0*)pArg1, (Object_1444E3DE0_6*)(&pArg2->a04[3]));
        ((Object_1444E4080_8*)pArg2)[3].n00 = nLocal6;
        return;
    }
    ((Object_1444E4080_8*)pArg2)[3].n00 = 0x7FFFFFFF;
    ((Object_1444E4080_8*)pArg2)[3].n04 = 0;
}
