// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433E6D70;
struct Object_1433E6D70_1;
struct Object_1433E6D70_2;
struct Object_1433E6D70_3;
struct Object_1433E6D70
{
    int n00;                            // 0x00
};
struct Object_1433E6D70_1
{
    void* p00;                          // 0x00
};
struct Object_1433E6D70_2
{
    char _unk0x00[0x118];
    void* p118;                         // 0x118
    void* p120;                         // 0x120
};
struct Object_1433E6D70_3
{
    void* p00;                          // 0x00
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0

// 0x00000001433E6D70
void sub_00000001433E6D70(Object_1433E6D70_2* pArg1, Object_1433E6D70_1* pArg2, Object_1433E6D70_3* pArg3, Object_1433E6D70* pArg4)
{
    if (sub_00000001433DF1F0(pArg4->n00))
    {
        return;
    }
    pArg2->p00 = pArg1->p118;
    pArg3->p00 = pArg1->p120;
}
