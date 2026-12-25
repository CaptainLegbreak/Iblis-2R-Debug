// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433E6E30;
struct Object_1433E6E30_1;
struct Object_1433E6E30_2;
struct Object_1433E6E30_3;
struct Object_1433E6E30
{
    int n00;                            // 0x00
};
struct Object_1433E6E30_1
{
    void* p00;                          // 0x00
};
struct Object_1433E6E30_2
{
    char _unk0x00[0x128];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
};
struct Object_1433E6E30_3
{
    void* p00;                          // 0x00
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0

// 0x00000001433E6E30
void sub_00000001433E6E30(Object_1433E6E30_2* pArg1, Object_1433E6E30_1* pArg2, Object_1433E6E30_3* pArg3, Object_1433E6E30* pArg4)
{
    if (sub_00000001433DF1F0(pArg4->n00))
    {
        return;
    }
    pArg2->p00 = pArg1->p128;
    pArg3->p00 = pArg1->p130;
}
