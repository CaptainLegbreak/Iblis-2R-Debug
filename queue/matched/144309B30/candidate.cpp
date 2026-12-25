// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144309B30;
struct Object_144309B30_1;
struct Object_144309B30_2;
struct Object_144309B30_3;
struct Object_144309B30_4;
struct Object_144309B30_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_144309B30_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_144309B30
{
    Object_144309B30_1 a00[1];
    Object_144309B30_2 a02[1];
};
struct Object_144309B30_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_144309B30_4
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};


// 0x0000000144309B30
void sub_0000000144309B30(Object_144309B30* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = ((unsigned char*)pArg3)[0];
    int nLocal2 = ((unsigned char*)pArg3)[1];
    int nLocal3 = ((unsigned char*)pArg3)[2];
    int nLocal4 = ((unsigned char*)pArg3)[3];
    int nLocal5 = ((unsigned char*)pArg3)[4];
    int nLocal6 = ((unsigned char*)pArg3)[5];
    int nLocal7 = ((unsigned char*)pArg3)[6];
    int nLocal8 = ((unsigned char*)pArg3)[7];
    *(unsigned char*)((char*)pArg1 + nArg2 * 0) = (unsigned char)(nLocal1 + nLocal2 + 1 >> 1);
    int nLocal9 = nLocal2 + nLocal3 + 1 >> 1;
    pArg1->a00[nArg2].n00 = *(unsigned char*)((char*)&nLocal9 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 0 + 1) = *(unsigned char*)((char*)&nLocal9 + 0);
    int nLocal10 = nLocal3 + nLocal4 + 1 >> 1;
    pArg1->a00[nArg2].n01 = *(unsigned char*)((char*)&nLocal10 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 0 + 2) = *(unsigned char*)((char*)&nLocal10 + 0);
    int nLocal11 = nLocal4 + nLocal5 + 1 >> 1;
    pArg1->a02[nArg2].n00 = *(unsigned char*)((char*)&nLocal11 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 0 + 3) = *(unsigned char*)((char*)&nLocal11 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 2 + 3) = (unsigned char)(nLocal5 + nLocal6 * 2 + nLocal7 + 2 >> 2);
    ((Object_144309B30_3*)((char*)pArg1 + nArg2))->n00 = (unsigned char)(nLocal1 + nLocal2 * 2 + nLocal3 + 2 >> 2);
    int nLocal12 = nLocal2 + nLocal3 * 2 + nLocal4 + 2 >> 2;
    ((Object_144309B30_4*)pArg1)[nArg2].n00 = *(unsigned char*)((char*)&nLocal12 + 0);
    ((Object_144309B30_3*)((char*)pArg1 + nArg2))->n01 = *(unsigned char*)((char*)&nLocal12 + 0);
    int nLocal13 = nLocal3 + nLocal4 * 2 + nLocal5 + 2 >> 2;
    ((Object_144309B30_4*)pArg1)[nArg2].n01 = *(unsigned char*)((char*)&nLocal13 + 0);
    ((Object_144309B30_3*)((char*)pArg1 + nArg2))->n02 = *(unsigned char*)((char*)&nLocal13 + 0);
    int nLocal14 = nLocal4 + nLocal5 * 2 + nLocal6 + 2 >> 2;
    ((Object_144309B30_4*)pArg1)[nArg2].n02 = *(unsigned char*)((char*)&nLocal14 + 0);
    ((Object_144309B30_3*)((char*)pArg1 + nArg2))->n03 = *(unsigned char*)((char*)&nLocal14 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 3 + 3) = (unsigned char)(nLocal6 + nLocal7 * 2 + nLocal8 + 2 >> 2);
}
