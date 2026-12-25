// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D55B0;
struct Object_1442D55B0_1;
struct Object_1442D55B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};
struct Object_1442D55B0
{
    char _unk0x00[0x1F80];
    Object_1442D55B0_1* p1F80;              // 0x1F80
};

int sub_00000001442D7BC0(void*, void*, void*, void*, int);   // 0x00000001442D7BC0
int sub_00000001442D7F80(void*, void*, void*, void*);   // 0x00000001442D7F80
void sub_00000001442D84D0(void*, void*, void*, void*);   // 0x00000001442D84D0

// 0x00000001442D55B0
void sub_00000001442D55B0(Object_1442D55B0* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    pArg1->p1F80->n02 = 0;
    int nLocal5;
    int nLocal6;
    sub_00000001442D84D0(pArg1, &nLocal6, &nLocal4, &nLocal5);
    int nLocal7 = nLocal6;
    int nLocal8;
    int nLocal9 = sub_00000001442D7F80(pArg1, &nLocal1, &nLocal3, &nLocal8);
    int nLocal10;
    int nLocal11;
    int nLocal12 = sub_00000001442D7BC0(pArg1, &nLocal11, &nLocal2, &nLocal10, nLocal9);
    if (nLocal12 < nLocal9)
    {
        pArg1->p1F80->n00 = 4;
        nLocal7 += nLocal11;
    }
    else
        nLocal7 += nLocal1;
    *pArg2 = nLocal7;
}
