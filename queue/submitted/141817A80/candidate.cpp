// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141817A80;
struct Object_141817A80_1;
struct Object_141817A80
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x1C];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    char _unk0x40[0x4];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
};
struct Object_141817A80_1
{
    int n00;                            // 0x00
};

void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0

// 0x0000000141817A80
int sub_0000000141817A80(Object_141817A80* pArg1)
{
    int nLocal1 = pArg1->n10;
    int nLocal2 = pArg1->n30;
    int nLocal3 = pArg1->n34;
    int nLocal4 = nLocal2 + nLocal3;
    int nLocal5 = pArg1->n44 + pArg1->n48 + pArg1->n4C + pArg1->n50 + pArg1->n54 + pArg1->n3C + pArg1->n58;
    int nLocal6 = 0;
    nLocal6 += (nLocal1 * 2) * sizeof(int) + nLocal4 * sizeof(int) + nLocal5 * sizeof(int);
    nLocal6 += (nLocal1 + nLocal4 + nLocal5) * sizeof(int);
    nLocal6 += nLocal1 * sizeof(char[128]);
    int nLocal7 = nLocal2 + nLocal3 * 3;
    int nLocal8 = nLocal7 * 4;
    nLocal6 += nLocal7 * sizeof(char[672]);
    nLocal6 += nLocal8 * sizeof(char[144]);
    nLocal6 += sizeof(char[0xA00]);
    nLocal6 += nLocal1 * sizeof(char[5]);
    nLocal6 += nLocal6 >> 1;
    int nLocal9 = 0x400;
    return ((Object_141817A80_1*)sub_00000001404AA3B0(&nLocal6, &nLocal9))->n00;
}
