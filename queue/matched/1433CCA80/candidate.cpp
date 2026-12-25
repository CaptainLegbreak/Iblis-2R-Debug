// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433CCA80;
struct Object_1433CCA80_1;
struct Object_1433CCA80
{
    unsigned char n00;                  // 0x00
    E8 n01;                             // 0x01
    char _unk0x02[0x6];
    void* p08;                          // 0x08
};
struct Object_1433CCA80_1
{
    void* p00;                          // 0x00
    E8 n08;                             // 0x08
};

int sub_00000001432802C0(int, int);   // 0x00000001432802C0
bool sub_00000001433CBDB0(void*, unsigned char);   // 0x00000001433CBDB0
bool sub_00000001433CC490(void*, unsigned char);   // 0x00000001433CC490
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001433D7810(int);   // 0x00000001433D7810

// 0x00000001433CCA80
unsigned char sub_00000001433CCA80(void* pArg1, Object_1433CCA80_1* pArg2, Object_1433CCA80* pArg3, int nArg4)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBDB0(pArg1, pArg3->n00));
    nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC490(pArg1, (unsigned char)pArg3->n01));
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p00 != 0);
    if (pArg3->n01 == (E8)2 || pArg3->n01 == (E8)3)
    {
        nLocal1 = (unsigned char)(nLocal1 & pArg2->n08 != (E8)15);
        nLocal1 = (unsigned char)(nLocal1 & pArg3->p08 != 0);
        nLocal1 = (unsigned char)(nLocal1 & !sub_00000001433D7810(sub_00000001432802C0(nArg4, 0x10000)));
    }
    return (unsigned char)nLocal1;
}
