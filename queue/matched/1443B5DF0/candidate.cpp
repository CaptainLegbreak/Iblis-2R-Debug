// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B5DF0;
struct Object_1443B5DF0_1;
struct Object_1443B5DF0_10;
struct Object_1443B5DF0_11;
struct Object_1443B5DF0_2;
struct Object_1443B5DF0_3;
struct Object_1443B5DF0_4;
struct Object_1443B5DF0_5;
struct Object_1443B5DF0_6;
struct Object_1443B5DF0_7;
struct Object_1443B5DF0_8;
struct Object_1443B5DF0_9;
struct Object_1443B5DF0_11
{
    char _unk0x00[0x3];
};
struct Object_1443B5DF0_10
{
    char _unk0x00[0x10];
};
struct Object_1443B5DF0_9
{
    char _unk0x00[0x3];
};
#pragma pack(push, 1)
struct Object_1443B5DF0_8
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2B];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    void* ap3C[1];                          // 0x3C
    char _unk0x44[0x48];
    Object_1443B5DF0_10 at8C[1];            // 0x8C
    char _unk0x9C[0x10];
    unsigned char nAC;                      // 0xAC
    char _unk0xAD[0xF];
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x7];
    unsigned char nC4;                      // 0xC4
};
#pragma pack(pop)
struct Object_1443B5DF0_7
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x9];
    unsigned char n0B;                      // 0x0B
    unsigned char an0C[1];                  // 0x0C
    char _unk0x0D[0x9];
    Object_1443B5DF0_9 at16[1];             // 0x16
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x2];
    unsigned char n1F;                      // 0x1F
    unsigned char n20;                      // 0x20
};
struct Object_1443B5DF0_6
{
    bool b00;                               // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x9];
    unsigned char n0B;                      // 0x0B
    bool ab0C[1];                           // 0x0C
    char _unk0x0D[0x9];
    Object_1443B5DF0_11 at16[1];            // 0x16
    char _unk0x19[0x3];
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x2];
    bool b1F;                               // 0x1F
    bool b20;                               // 0x20
};
struct Object_1443B5DF0_5
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xBB];
};
struct Object_1443B5DF0_4
{
    char _unk0x00[0x7B2];
    unsigned char n7B2;                     // 0x7B2
    char _unk0x7B3[0x49];
};
struct Object_1443B5DF0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x1D];
};
struct Object_1443B5DF0_2
{
    char _unk0x00[0x1168];
    Object_1443B5DF0_1* p1168;              // 0x1168
    Object_1443B5DF0_4* p1170;              // 0x1170
    unsigned int n1178;                     // 0x1178
    char _unk0x117C[0x3200];
    unsigned char n437C;                    // 0x437C
};
struct Object_1443B5DF0_1
{
    char _unk0x00[0x7B2];
    unsigned char n7B2;                     // 0x7B2
};
struct Object_1443B5DF0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                      // 0x03
    char _unk0x04[0x1D];
};

extern char g_0000000148A30294[];   // 0x0000000148A30294
extern char g_0000000148A302A0[];   // 0x0000000148A302A0
extern char g_0000000148A302B4[];   // 0x0000000148A302B4
extern char g_0000000148A302B8[];   // 0x0000000148A302B8
bool sub_00000001443B5CF0(unsigned char, int*);   // 0x00000001443B5CF0
int sub_00000001443CEB90(void*, void*, void*, void*);   // 0x00000001443CEB90

// 0x00000001443B5DF0
void sub_00000001443B5DF0(Object_1443B5DF0_2* pArg1, int nArg2)
{
    Object_1443B5DF0* pLocal1 = (Object_1443B5DF0*)(&pArg1->p1168->n7B2);
    Object_1443B5DF0_3* pLocal2 = (Object_1443B5DF0_3*)(&pArg1->p1170[(unsigned long long)pArg1->n1178].n7B2);
    Object_1443B5DF0_5* pLocal3 = (Object_1443B5DF0_5*)(&pArg1->n437C);
    sub_00000001443CEB90(g_0000000148A30294, &pLocal2->n00, &pLocal3->n00, &pLocal1->n00);
    for (int nLocal4 = 0; nLocal4 < 2; ++nLocal4)
    {
        Object_1443B5DF0_6* pLocal5 = (Object_1443B5DF0_6*)(&pLocal1[nLocal4].n03);
        Object_1443B5DF0_7* pLocal6 = (Object_1443B5DF0_7*)(&pLocal2[nLocal4].n03);
        Object_1443B5DF0_8* pLocal7 = (Object_1443B5DF0_8*)(&pLocal3[nLocal4].n10);
        pLocal5->b00 = sub_00000001443B5CF0(pLocal6->n00, (int*)(&pLocal7->n00));
        sub_00000001443CEB90(g_0000000148A302A0, &pLocal6->n01, &pLocal7->n08, &pLocal5->n01);
        sub_00000001443CEB90(g_0000000148A302B4, &pLocal6->n0B, &pLocal7->n34, &pLocal5->n0B);
        int nLocal8 = 0;
        for (; nLocal8 < 10; ++nLocal8)
        {
            pLocal5->ab0C[nLocal8] = sub_00000001443B5CF0(pLocal6->an0C[nLocal8], (int*)(&pLocal7->ap3C[nLocal8]));
        }
        nLocal8 = 0;
        for (; nLocal8 < 2; ++nLocal8)
        {
            sub_00000001443CEB90(g_0000000148A302B8, &pLocal6->at16[nLocal8], &pLocal7->at8C[nLocal8], &pLocal5->at16[nLocal8]);
        }
        sub_00000001443CEB90(g_0000000148A302B8, &pLocal6->n1C, &pLocal7->nAC, &pLocal5->n1C);
        if (nArg2 != 0)
        {
            pLocal5->b1F = sub_00000001443B5CF0(pLocal6->n1F, (int*)(&pLocal7->nBC));
            pLocal5->b20 = sub_00000001443B5CF0(pLocal6->n20, (int*)(&pLocal7->nC4));
        }
    }
}
