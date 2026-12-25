// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444DBAA0;
struct Object_1444DBAA0_1;
struct Object_1444DBB30;
struct Object_1444DBB30_1;
struct Object_1444DBB30_2;
struct Object_1444DBB30_3;
struct Object_1444DBB30
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27F];
    double f288;                        // 0x288
    double f290;                        // 0x290
};
struct Object_1444DBB30_1
{
    char _unk0x00[0x8];
    double f08;                         // 0x08
    char _unk0x10[0x8];
    double f18;                         // 0x18
    char _unk0x20[0x98];
    double fB8;                         // 0xB8
};
struct Object_1444DBB30_2
{
    char _unk0x00[0x8];
    double f08;                         // 0x08
    char _unk0x10[0x8];
    double f18;                         // 0x18
};
struct Object_1444DBB30_3
{
    char _unk0x00[0xA4];
    int nA4;                            // 0xA4
};

extern "C" double pow(double, double);
double sub_00000001444D72C0(double, double, double);   // 0x00000001444D72C0
double sub_00000001444DBAA0(Object_1444DBAA0_1*, Object_1444DBAA0*);   // 0x00000001444DBAA0

// 0x00000001444DBB30
double sub_00000001444DBB30(void* pArg1, Object_1444DBB30* pArg2, Object_1444DBB30_3* pArg3, Object_1444DBB30_2* pArg4)
{
    Object_1444DBB30_1* pLocal1 = (Object_1444DBB30_1*)(&pArg2->n08);
    double fLocal2 = pLocal1->f08 / pLocal1->fB8;
    double fLocal3 = pLocal1->f18 * fLocal2 / pLocal1->fB8;
    double fLocal4 = fLocal3 * pow(pArg4->f18 * pArg4->f08 / (0.0f > fLocal3 ? fLocal3 - 1e-06 : fLocal3 + 1e-06), (double)pArg3->nA4 / 100.0);
    fLocal4 *= pow(sub_00000001444DBAA0((Object_1444DBAA0_1*)pArg1, (Object_1444DBAA0*)pArg4), 0.5);
    return sub_00000001444D72C0(fLocal4, pArg2->f288, pArg2->f290);
}
