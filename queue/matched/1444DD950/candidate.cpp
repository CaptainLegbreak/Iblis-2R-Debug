// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DD1B0;
struct Object_1444DD950;
struct Object_1444DD950
{
    char _unk0x00[0xB2760];
    unsigned char nB2760;                   // 0xB2760
};

void* sub_00000001444DB130(void*, int);   // 0x00000001444DB130
double sub_00000001444DD1B0(void*, Object_1444DD1B0*);   // 0x00000001444DD1B0
int sub_00000001444DD3A0(void*, int);   // 0x00000001444DD3A0
void sub_00000001444DD420(void*, void*, void*, void*, void*);   // 0x00000001444DD420
double sub_00000001444DD680(void*, void*, double, double);   // 0x00000001444DD680

// 0x00000001444DD950
int sub_00000001444DD950(Object_1444DD950* pArg1, int nArg2, int nArg3, int nArg4, int* pArg5, int* pArg6)
{
    void* pLocal1 = &pArg1->nB2760;
    double dLocal2 = 0.0;
    double dLocal3 = 0.0;
    double dLocal4 = 1.0;
    double dLocal5 = 0.0;
    double dLocal6 = 0.0;
    double dLocal7 = 0.0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (; nLocal9 < nArg3; ++nLocal9)
    {
        Object_1444DD1B0* pLocal10 = (Object_1444DD1B0*)sub_00000001444DB130(pLocal1, nLocal9 + nArg2);
        if (!pLocal10)
            break;
        sub_00000001444DD420(pLocal10, &dLocal5, &dLocal6, &dLocal7, &dLocal3);
        nLocal8 = !sub_00000001444DD3A0(pLocal1, nLocal9 + nArg2) && !sub_00000001444DD3A0(pLocal1, nLocal9 + nArg2 + 1) ? 0 : 1;
        if (nLocal8 == 0)
        {
            dLocal4 *= sub_00000001444DD1B0(pArg1, pLocal10);
            dLocal4 = 0.01 > dLocal4 ? 0.01 : dLocal4;
        }
        dLocal2 += dLocal4 * sub_00000001444DD680(pArg1, pLocal10, dLocal5, 96.0);
    }
    *pArg5 = (int)dLocal2;
    dLocal2 = 0.0;
    dLocal3 = 0.0;
    dLocal4 = 1.0;
    dLocal5 = 0.0;
    dLocal6 = 0.0;
    dLocal7 = 0.0;
    nLocal9 = -1;
    for (; nLocal9 >= -nArg4; --nLocal9)
    {
        Object_1444DD1B0* pLocal11 = (Object_1444DD1B0*)sub_00000001444DB130(pLocal1, nLocal9 + nArg2);
        if (!pLocal11)
            break;
        sub_00000001444DD420(pLocal11, &dLocal5, &dLocal6, &dLocal7, &dLocal3);
        nLocal8 = !sub_00000001444DD3A0(pLocal1, nLocal9 + nArg2) && !sub_00000001444DD3A0(pLocal1, nLocal9 + nArg2 + 1) ? 0 : 1;
        if (nLocal8 == 0)
        {
            dLocal4 *= sub_00000001444DD1B0(pArg1, pLocal11);
            dLocal4 = 0.01 > dLocal4 ? 0.01 : dLocal4;
        }
        dLocal2 += dLocal4 * sub_00000001444DD680(pArg1, pLocal11, dLocal5, 96.0);
    }
    *pArg6 = (int)dLocal2;
    int nLocal12 = *pArg5 + *pArg6;
    if (nLocal12 < (nArg4 + nArg3) * 20)
        nLocal12 = (nArg4 + nArg3) * 20;
    nLocal12 = nLocal12 > 240 ? nLocal12 : 240;
    return nLocal12;
}
