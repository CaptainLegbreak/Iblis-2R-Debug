// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444D3F30;
struct Object_1444D3F30_1;
struct Object_1444D3F30_2;
struct Object_1444D3F30_3;
struct Object_1444D3F30_4;
struct Object_1444D3F30_5;
struct Object_1444D3F30
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;               // 0x28E10
    char _unk0x28E11[0x89017];
    unsigned char nB1E28;               // 0xB1E28
};
struct Object_1444D3F30_1
{
    char _unk0x00[0x35C];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    char _unk0x368[0xA0];
    void* p408;                         // 0x408
};
struct Object_1444D3F30_3
{
    short n00;                          // 0x00
    short n02;                          // 0x02
};
struct Object_1444D3F30_2
{
    char _unk0x00[0xC];
    Object_1444D3F30_3 a0C[1];
};
struct Object_1444D3F30_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x37];
    unsigned char n40;                  // 0x40
};
struct Object_1444D3F30_5
{
    char _unk0x00[0x25C];
    int n25C;                           // 0x25C
};

int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001444D3F30
void sub_00000001444D3F30(Object_1444D3F30* pArg1)
{
    Object_1444D3F30_1* pLocal1 = (Object_1444D3F30_1*)(&pArg1->n28E10);
    Object_1444D3F30_4* pLocal2 = (Object_1444D3F30_4*)pLocal1->p408;
    Object_1444D3F30_5* pLocal3 = (Object_1444D3F30_5*)(&pArg1->nB1E28);
    int nLocal4 = pLocal1->n35C;
    int nLocal5 = pLocal1->n364;
    int nLocal6 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal4; ++nLocal7)
    {
        int nLocal8 = 0;
        for (; nLocal8 < nLocal5; ++nLocal8)
        {
            if (sub_0000000143AAECE0(((Object_1444D3F30_2*)((long long*)pLocal2)[0])->a0C[0].n00) < 16 && sub_0000000143AAECE0(((Object_1444D3F30_2*)((long long*)pLocal2)[0])->a0C[0].n02) < 16)
            {
                ++nLocal6;
            }
            pLocal2 = (Object_1444D3F30_4*)(&pLocal2->n08);
        }
        pLocal2 = (Object_1444D3F30_4*)(&pLocal2->n40);
    }
    nLocal6 = nLocal6 * 100 / (nLocal4 * nLocal5);
    pLocal3->n25C = pLocal3->n25C * 3 + nLocal6 >> 2;
}
