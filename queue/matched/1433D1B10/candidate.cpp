// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_1433D1B10;
struct Object_1433D1B10_1;
struct Object_1433D1B10_2;
struct Object_1433D1B10
{
    void* p00;                          // 0x00
    E8 n08;                             // 0x08
    E8 n09;                             // 0x09
    char _unk0x0A[0x12];
    unsigned char n1C;                  // 0x1C
    E8 n1D;                             // 0x1D
};
struct Object_1433D1B10_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_1433D1B10_2
{
    char _unk0x00[0x1B0];
    unsigned int n1B0;                  // 0x1B0
};

int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
int sub_00000001430C3AB0(int, int);   // 0x00000001430C3AB0
int sub_00000001432B1720(int);   // 0x00000001432B1720
bool sub_0000000143324040(unsigned char, unsigned char);   // 0x0000000143324040
bool sub_0000000143380160(int);   // 0x0000000143380160
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0
bool sub_00000001433CBBE0(void*, E8);   // 0x00000001433CBBE0
bool sub_00000001433CC600(void*, E8);   // 0x00000001433CC600
bool sub_00000001433D7990(unsigned char);   // 0x00000001433D7990

// 0x00000001433D1B10
bool sub_00000001433D1B10(Object_1433D1B10_2* pArg1, Object_1433D1B10* pArg2, Object_1433D1B10_1* pArg3, int nArg4)
{
    unsigned char nLocal1 = 1;
    nLocal1 = (unsigned char)(nLocal1 & pArg2->p00 != 0);
    nLocal1 = (unsigned char)(nLocal1 & !sub_0000000143380160(sub_00000001430C3AB0(pArg3->n04, nArg4)));
    if (pArg2->n08 != (E8)9)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CC600(pArg1, pArg2->n08));
    }
    if (pArg2->n09 != (E8)136)
    {
        nLocal1 = (unsigned char)(nLocal1 & sub_00000001433CBBE0(pArg1, pArg2->n09));
    }
    int nLocal2 = sub_00000001433C7FD0(pArg3->n08);
    nLocal1 = (unsigned char)(nLocal1 & (sub_00000001432B1720(pmGetFormatTypeFlags(nLocal2, 32)) || sub_00000001433D7990((unsigned char)sub_0000000143324040(pArg2->n1C, 1))));
    nLocal1 = (unsigned char)(nLocal1 & (sub_00000001432B1720(pmGetFormatTypeFlags(nLocal2, 64)) || sub_00000001433D7990((unsigned char)sub_0000000143324040(pArg2->n1C, 2))));
    if (nArg4 != 4 && pArg2->n1D == (E8)1 && sub_00000001432B1720(pmGetFormatTypeFlags(nLocal2, 32)))
    {
        nLocal1 = (unsigned char)(nLocal1 & (pArg1->n1B0 >> 16 & 1));
    }
    else
    {
        nLocal1 = (unsigned char)(nLocal1 & pArg2->n1D == E8());
    }
    return *(bool*)&nLocal1;
}
