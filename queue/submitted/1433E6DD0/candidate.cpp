// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433E6DD0;
struct Object_1433E6DD0_1;
struct Object_1433E6DD0
{
    int n00;                            // 0x00
};
struct Object_1433E6DD0_1
{
    char _unk0x00[0x128];
    void* p128;                         // 0x128
    void* p130;                         // 0x130
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0

// 0x00000001433E6DD0
void sub_00000001433E6DD0(Object_1433E6DD0_1* pArg1, void* pArg2, void* pArg3, Object_1433E6DD0* pArg4)
{
    if (sub_00000001433DF1F0(pArg4->n00))
    {
        return;
    }
    pArg1->p128 = pArg2;
    pArg1->p130 = pArg3;
}
