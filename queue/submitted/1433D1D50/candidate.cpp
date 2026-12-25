// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433D1D50;
struct Object_1433D1D50_1;
struct Object_1433D1D50
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};
struct Object_1433D1D50_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    unsigned char a14[8];
    E8 n1C;                             // 0x1C
};

int sub_00000001432802C0(int, int);   // 0x00000001432802C0
bool sub_00000001433CBBE0(void*, unsigned char);   // 0x00000001433CBBE0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001433D7810(int);   // 0x00000001433D7810

// 0x00000001433D1D50
unsigned char sub_00000001433D1D50(Object_1433D1D50* pArg1, Object_1433D1D50_1* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & (pArg1->n1B0 >> 20 & 1) != 0);
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p00 != 0);
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p08 != 0);
    unsigned int nLocal2 = 0;
    for (; nLocal2 < pArg2->n10; ++nLocal2)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, pArg2->a14[nLocal2]));
        nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(((int*)pArg3)[nLocal2], 0x400)));
        if (pArg2->n1C != E8())
        {
            nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(((int*)pArg3)[nLocal2], 0x8000)));
        }
    }
    return (unsigned char)nLocal1;
}
