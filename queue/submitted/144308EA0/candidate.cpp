// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144308EA0;
struct Object_144308EA0_1;
struct Object_144308EA0_2;
struct Object_144308EA0_3;
struct Object_144308EA0_4;
struct Object_144308EA0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
};
struct Object_144308EA0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_144308EA0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
};
struct Object_144308EA0_1
{
    Object_144308EA0_2 a00[1];
    Object_144308EA0_4 a02[1];
};
struct Object_144308EA0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};


// 0x0000000144308EA0
void sub_0000000144308EA0(Object_144308EA0_1* pArg1, unsigned long long nArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = ((unsigned char*)pArg4)[0];
    int nLocal2 = ((unsigned char*)pArg4)[1];
    int nLocal3 = ((unsigned char*)pArg4)[2];
    int nLocal4 = ((unsigned char*)pArg4)[3];
    *(unsigned char*)((char*)pArg1 + nArg2 * 0) = (unsigned char)(nLocal1 + nLocal2 + 1 >> 1);
    int nLocal5 = nLocal2 + nLocal3 + 1 >> 1;
    ((Object_144308EA0*)((char*)pArg1 + nArg2))->n00 = *(unsigned char*)((char*)&nLocal5 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 0 + 2) = *(unsigned char*)((char*)&nLocal5 + 0);
    int nLocal6 = nLocal3 + nLocal4 + 1 >> 1;
    pArg1->a00[nArg2].n00 = *(unsigned char*)((char*)&nLocal6 + 0);
    ((Object_144308EA0*)((char*)pArg1 + nArg2))->n02 = *(unsigned char*)((char*)&nLocal6 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 0 + 1) = (unsigned char)(nLocal1 + nLocal2 * 2 + nLocal3 + 2 >> 2);
    int nLocal7 = nLocal2 + nLocal3 * 2 + nLocal4 + 2 >> 2;
    ((Object_144308EA0*)((char*)pArg1 + nArg2))->n01 = *(unsigned char*)((char*)&nLocal7 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 0 + 3) = *(unsigned char*)((char*)&nLocal7 + 0);
    int nLocal8 = nLocal3 + nLocal4 * 2 + nLocal4 + 2 >> 2;
    pArg1->a00[nArg2].n01 = *(unsigned char*)((char*)&nLocal8 + 0);
    ((Object_144308EA0*)((char*)pArg1 + nArg2))->n03 = *(unsigned char*)((char*)&nLocal8 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 3 + 3) = *(unsigned char*)((char*)&nLocal4 + 0);
    ((Object_144308EA0_3*)pArg1)[nArg2].n02 = *(unsigned char*)((char*)&nLocal4 + 0);
    ((Object_144308EA0_3*)pArg1)[nArg2].n01 = *(unsigned char*)((char*)&nLocal4 + 0);
    ((Object_144308EA0_3*)pArg1)[nArg2].n00 = *(unsigned char*)((char*)&nLocal4 + 0);
    pArg1->a02[nArg2].n00 = *(unsigned char*)((char*)&nLocal4 + 0);
    *(unsigned char*)((char*)pArg1 + nArg2 * 2 + 3) = *(unsigned char*)((char*)&nLocal4 + 0);
}
