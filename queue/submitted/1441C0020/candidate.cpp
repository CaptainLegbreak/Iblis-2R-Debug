// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C2980;
struct Object_1441C0020;
struct Object_1441C0020_1;
struct Object_1441C0020_2;
struct Object_1441C0020_3;
struct Object_1441C0020_4;
struct Object_1441C0020_5;
struct Object_1441C0020
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_1441C0020_1
{
    char _unk0x00[1];
};
struct Object_1441C0020_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1441C0020_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1441C0020_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1441C0020_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};

void sub_00000001441C2820(void*, void*, int);   // 0x00000001441C2820
void sub_00000001441C2980(Object_1441C2980*, void*);   // 0x00000001441C2980

// 0x00000001441C0020
void sub_00000001441C0020(Object_1441C0020* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = pArg1->n00;
    int nLocal2 = nLocal1 >> 1;
    int nLocal3 = nLocal1 >> 2;
    void* pLocal4 = (char*)pArg2 + -28 + (long long)nLocal2 * 4;
    Object_1441C0020_3* pLocal5 = (Object_1441C0020_3*)((int*)((int*)pArg3 + nLocal2) + nLocal3);
    Object_1441C0020_2* pLocal6 = (Object_1441C0020_2*)((int*)pArg1->p08 + nLocal3);
    do
    {
        pLocal5 = (Object_1441C0020_3*)((char*)pLocal5 - 16);
        ((float*)pLocal5)[0] = -((float*)pLocal4)[2] * ((float*)pLocal6)[3] - ((float*)pLocal4)[0] * ((float*)pLocal6)[2];
        ((float*)pLocal5)[1] = ((float*)pLocal4)[0] * ((float*)pLocal6)[3] - ((float*)pLocal4)[2] * ((float*)pLocal6)[2];
        ((float*)pLocal5)[2] = -((float*)pLocal4)[6] * ((float*)pLocal6)[1] - ((float*)pLocal4)[4] * ((float*)pLocal6)[0];
        ((float*)pLocal5)[3] = ((float*)pLocal4)[4] * ((float*)pLocal6)[1] - ((float*)pLocal4)[6] * ((float*)pLocal6)[0];
        pLocal4 = (char*)pLocal4 - 32;
        pLocal6 = (Object_1441C0020_2*)(&pLocal6->n10);
    } while (pLocal4 >= pArg2);
    pLocal4 = (char*)pArg2 + -32 + (long long)nLocal2 * 4;
    pLocal5 = (Object_1441C0020_3*)((int*)((int*)pArg3 + nLocal2) + nLocal3);
    pLocal6 = (Object_1441C0020_2*)((int*)pArg1->p08 + nLocal3);
    do
    {
        pLocal6 = (Object_1441C0020_2*)((char*)pLocal6 - 16);
        ((float*)pLocal5)[0] = ((float*)pLocal4)[4] * ((float*)pLocal6)[3] + ((float*)pLocal4)[6] * ((float*)pLocal6)[2];
        ((float*)pLocal5)[1] = ((float*)pLocal4)[4] * ((float*)pLocal6)[2] - ((float*)pLocal4)[6] * ((float*)pLocal6)[3];
        ((float*)pLocal5)[2] = ((float*)pLocal4)[0] * ((float*)pLocal6)[1] + ((float*)pLocal4)[2] * ((float*)pLocal6)[0];
        ((float*)pLocal5)[3] = ((float*)pLocal4)[0] * ((float*)pLocal6)[0] - ((float*)pLocal4)[2] * ((float*)pLocal6)[1];
        pLocal4 = (char*)pLocal4 - 32;
        pLocal5 = (Object_1441C0020_3*)(&pLocal5->n10);
    } while (pLocal4 >= pArg2);
    sub_00000001441C2820(pArg1, (int*)pArg3 + nLocal2, nLocal2);
    sub_00000001441C2980((Object_1441C2980*)pArg1, pArg3);
    void* pLocal7 = (int*)((int*)pArg3 + nLocal2) + nLocal3;
    Object_1441C0020_4* pLocal8 = (Object_1441C0020_4*)((int*)((int*)pArg3 + nLocal2) + nLocal3);
    Object_1441C0020_5* pLocal9 = (Object_1441C0020_5*)pArg3;
    pLocal6 = (Object_1441C0020_2*)((int*)pArg1->p08 + nLocal2);
    do
    {
        pLocal7 = (char*)pLocal7 - 16;
        ((float*)pLocal7)[3] = ((float*)pLocal9)[0] * ((float*)pLocal6)[1] - ((float*)pLocal9)[1] * ((float*)pLocal6)[0];
        ((float*)pLocal8)[0] = -(((float*)pLocal9)[0] * ((float*)pLocal6)[0] + ((float*)pLocal9)[1] * ((float*)pLocal6)[1]);
        ((float*)pLocal7)[2] = ((float*)pLocal9)[2] * ((float*)pLocal6)[3] - ((float*)pLocal9)[3] * ((float*)pLocal6)[2];
        ((float*)pLocal8)[1] = -(((float*)pLocal9)[2] * ((float*)pLocal6)[2] + ((float*)pLocal9)[3] * ((float*)pLocal6)[3]);
        ((float*)pLocal7)[1] = ((float*)pLocal9)[4] * ((float*)pLocal6)[5] - ((float*)pLocal9)[5] * ((float*)pLocal6)[4];
        ((float*)pLocal8)[2] = -(((float*)pLocal9)[4] * ((float*)pLocal6)[4] + ((float*)pLocal9)[5] * ((float*)pLocal6)[5]);
        ((float*)pLocal7)[0] = ((float*)pLocal9)[6] * ((float*)pLocal6)[7] - ((float*)pLocal9)[7] * ((float*)pLocal6)[6];
        ((float*)pLocal8)[3] = -(((float*)pLocal9)[6] * ((float*)pLocal6)[6] + ((float*)pLocal9)[7] * ((float*)pLocal6)[7]);
        pLocal8 = (Object_1441C0020_4*)(&pLocal8->n10);
        pLocal9 = (Object_1441C0020_5*)(&pLocal9->n20);
        pLocal6 = (Object_1441C0020_2*)(&pLocal6->n20);
    } while (pLocal9 < pLocal7);
    pLocal9 = (Object_1441C0020_5*)((int*)((int*)pArg3 + nLocal2) + nLocal3);
    pLocal7 = (int*)pArg3 + nLocal3;
    pLocal8 = (Object_1441C0020_4*)pLocal7;
    do
    {
        pLocal7 = (char*)pLocal7 - 16;
        pLocal9 = (Object_1441C0020_5*)((char*)pLocal9 - 16);
        ((float*)pLocal7)[3] = ((float*)pLocal9)[3];
        ((float*)pLocal8)[0] = -((float*)pLocal7)[3];
        ((float*)pLocal7)[2] = ((float*)pLocal9)[2];
        ((float*)pLocal8)[1] = -((float*)pLocal7)[2];
        ((float*)pLocal7)[1] = ((float*)pLocal9)[1];
        ((float*)pLocal8)[2] = -((float*)pLocal7)[1];
        ((float*)pLocal7)[0] = ((float*)pLocal9)[0];
        ((float*)pLocal8)[3] = -((float*)pLocal7)[0];
        pLocal8 = (Object_1441C0020_4*)(&pLocal8->n10);
    } while ((void*)pLocal8 < pLocal9);
    pLocal9 = (Object_1441C0020_5*)((int*)((int*)pArg3 + nLocal2) + nLocal3);
    pLocal7 = (int*)((int*)pArg3 + nLocal2) + nLocal3;
    pLocal8 = (Object_1441C0020_4*)((int*)pArg3 + nLocal2);
    do
    {
        pLocal7 = (char*)pLocal7 - 16;
        ((float*)pLocal7)[0] = ((float*)pLocal9)[3];
        ((float*)pLocal7)[1] = ((float*)pLocal9)[2];
        ((float*)pLocal7)[2] = ((float*)pLocal9)[1];
        ((float*)pLocal7)[3] = ((float*)pLocal9)[0];
        pLocal9 = (Object_1441C0020_5*)(&pLocal9->n10);
    } while (pLocal7 > pLocal8);
}
