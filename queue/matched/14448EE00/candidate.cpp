// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14448C270;
struct Object_14448C270_1;
struct Object_14448E6F0;
struct Object_14448C270
{
    char _unk0x00[0x90];
};

int sub_000000014448C270(Object_14448C270_1*, Object_14448C270*, int);   // 0x000000014448C270
double sub_000000014448E6F0(void*, Object_14448E6F0*);   // 0x000000014448E6F0
int sub_000000014448E970(void*, int);   // 0x000000014448E970
void sub_000000014448EA10(void*, void*, void*, void*, void*, void*);   // 0x000000014448EA10
double sub_000000014448EC70(void*, void*, double);   // 0x000000014448EC70

// 0x000000014448EE00
int sub_000000014448EE00(Object_14448C270_1* pArg1, int nArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    double dLocal1 = 0.0;
    double dLocal2 = 0.0;
    double dLocal3 = 1.0;
    double dLocal4 = 0.0;
    double dLocal5 = 0.0;
    double dLocal6 = 0.0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    Object_14448C270 tLocal9;
    double dLocal10;
    for (; nLocal8 < nArg3; ++nLocal8)
    {
        if (sub_000000014448C270(pArg1, &tLocal9, nLocal8 + nArg2) == -1)
            break;
        sub_000000014448EA10(pArg1, &tLocal9, &dLocal4, &dLocal5, &dLocal6, &dLocal2);
        dLocal10 = sub_000000014448EC70(pArg1, &tLocal9, dLocal4);
        nLocal7 = !sub_000000014448E970(pArg1, nLocal8 + nArg2) && !sub_000000014448E970(pArg1, nLocal8 + nArg2 + 1) ? 0 : 1;
        if (nLocal7 == 0)
        {
            dLocal3 *= sub_000000014448E6F0(pArg1, (Object_14448E6F0*)(&tLocal9));
            dLocal3 = 0.1 > dLocal3 ? 0.1 : dLocal3;
        }
        dLocal1 += dLocal3 * dLocal10;
        if (nLocal7 == 0 && (dLocal2 > 100.0 || dLocal6 > 3.0 || -2.0 > dLocal5))
            break;
    }
    *pArg5 = (int)(dLocal1 * 100.0) >> 4;
    dLocal1 = 0.0;
    dLocal2 = 0.0;
    dLocal3 = 1.0;
    dLocal4 = 0.0;
    dLocal5 = 0.0;
    dLocal6 = 0.0;
    nLocal8 = -1;
    for (; nLocal8 >= -nArg4; --nLocal8)
    {
        if (sub_000000014448C270(pArg1, &tLocal9, nLocal8 + nArg2) == -1)
            break;
        sub_000000014448EA10(pArg1, &tLocal9, &dLocal4, &dLocal5, &dLocal6, &dLocal2);
        dLocal10 = sub_000000014448EC70(pArg1, &tLocal9, dLocal4);
        nLocal7 = !sub_000000014448E970(pArg1, nLocal8 + nArg2) && !sub_000000014448E970(pArg1, nLocal8 + nArg2 + 1) ? 0 : 1;
        if (nLocal7 == 0)
        {
            dLocal3 *= sub_000000014448E6F0(pArg1, (Object_14448E6F0*)(&tLocal9));
            dLocal3 = 0.1 > dLocal3 ? 0.1 : dLocal3;
        }
        dLocal1 += dLocal3 * dLocal10;
        if (nLocal7 == 0 && (dLocal2 > 100.0 || dLocal6 > 3.0 || -2.0 > dLocal5))
            break;
    }
    *pArg6 = (int)(dLocal1 * 100.0) >> 4;
    return *pArg5 + *pArg6;
}
