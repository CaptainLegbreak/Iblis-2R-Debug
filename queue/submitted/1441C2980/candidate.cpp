// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C2980;
struct Object_1441C2980_1;
struct Object_1441C2980_2;
struct Object_1441C2980_3;
struct Object_1441C2980
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1441C2980_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1441C2980_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1441C2980_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};


// 0x00000001441C2980
void sub_00000001441C2980(Object_1441C2980* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n00;
    Object_1441C2980_2* pLocal2 = (Object_1441C2980_2*)pArg1->p10;
    Object_1441C2980_3* pLocal3 = (Object_1441C2980_3*)pArg2;
    pArg2 = (int*)pLocal3 + (nLocal1 >> 1);
    void* pLocal4 = pArg2;
    Object_1441C2980_1* pLocal5 = (Object_1441C2980_1*)((int*)pArg1->p08 + nLocal1);
    do
    {
        void* pLocal6 = (int*)pArg2 + ((int*)pLocal2)[0];
        void* pLocal7 = (int*)pArg2 + ((int*)pLocal2)[1];
        float fLocal8 = ((float*)pLocal6)[1] - ((float*)pLocal7)[1];
        float fLocal9 = ((float*)pLocal6)[0] + ((float*)pLocal7)[0];
        float fLocal10 = fLocal9 * ((float*)pLocal5)[0] + fLocal8 * ((float*)pLocal5)[1];
        float fLocal11 = fLocal9 * ((float*)pLocal5)[1] - fLocal8 * ((float*)pLocal5)[0];
        pLocal4 = (char*)pLocal4 - 16;
        fLocal8 = (((float*)pLocal6)[1] + ((float*)pLocal7)[1]) * 0.5f;
        fLocal9 = (((float*)pLocal6)[0] - ((float*)pLocal7)[0]) * 0.5f;
        ((float*)pLocal3)[0] = fLocal8 + fLocal10;
        ((float*)pLocal4)[2] = fLocal8 - fLocal10;
        ((float*)pLocal3)[1] = fLocal9 + fLocal11;
        ((float*)pLocal4)[3] = fLocal11 - fLocal9;
        pLocal6 = (int*)pArg2 + ((int*)pLocal2)[2];
        pLocal7 = (int*)pArg2 + ((int*)pLocal2)[3];
        fLocal8 = ((float*)pLocal6)[1] - ((float*)pLocal7)[1];
        fLocal9 = ((float*)pLocal6)[0] + ((float*)pLocal7)[0];
        fLocal10 = fLocal9 * ((float*)pLocal5)[2] + fLocal8 * ((float*)pLocal5)[3];
        fLocal11 = fLocal9 * ((float*)pLocal5)[3] - fLocal8 * ((float*)pLocal5)[2];
        fLocal8 = (((float*)pLocal6)[1] + ((float*)pLocal7)[1]) * 0.5f;
        fLocal9 = (((float*)pLocal6)[0] - ((float*)pLocal7)[0]) * 0.5f;
        ((float*)pLocal3)[2] = fLocal8 + fLocal10;
        ((float*)pLocal4)[0] = fLocal8 - fLocal10;
        ((float*)pLocal3)[3] = fLocal9 + fLocal11;
        ((float*)pLocal4)[1] = fLocal11 - fLocal9;
        pLocal5 = (Object_1441C2980_1*)(&pLocal5->n10);
        pLocal2 = (Object_1441C2980_2*)(&pLocal2->n10);
        pLocal3 = (Object_1441C2980_3*)(&pLocal3->n10);
    } while (pLocal3 < pLocal4);
}
