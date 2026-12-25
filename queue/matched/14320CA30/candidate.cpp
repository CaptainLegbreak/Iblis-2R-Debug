// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14320D160;
struct Object_14320D1F0;
struct Object_14320D250;
struct Object_14320D920;
struct Object_14320D920_1;
struct TT_ExecContextRec_;
struct TT_FaceRec_;
struct TT_SizeRec_;
struct Object_14320CA30;
struct Object_14320CA30_1;
struct Object_14320CA30_2;
struct Object_14320CA30_3;
struct Object_14320CA30
{
    void* p00;                          // 0x00
    char _unk0x08[0xE8];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x9F];
    void* p190;                         // 0x190
    char _unk0x198[0x4];
    int n19C;                           // 0x19C
};
struct Object_14320CA30_1
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    char _unk0x20[0x1A0];
    unsigned short n1C0;                // 0x1C0
    unsigned short n1C2;                // 0x1C2
    unsigned short n1C4;                // 0x1C4
    unsigned short n1C6;                // 0x1C6
    unsigned short n1C8;                // 0x1C8
    unsigned short n1CA;                // 0x1CA
    unsigned short n1CC;                // 0x1CC
    unsigned short n1CE;                // 0x1CE
    unsigned short n1D0;                // 0x1D0
    char _unk0x1D2[0x2];
    int n1D4;                           // 0x1D4
    char _unk0x1D8[0x24];
    unsigned short n1FC;                // 0x1FC
    unsigned short n1FE;                // 0x1FE
    unsigned short n200;                // 0x200
    char _unk0x202[0x66];
    int n268;                           // 0x268
    char _unk0x26C[0x60];
    unsigned char n2CC;                 // 0x2CC
    char _unk0x2CD[0x48];
    unsigned char n315;                 // 0x315
};
struct Object_14320CA30_2
{
    char _unk0x00[0x380];
    unsigned int n380;                  // 0x380
    char _unk0x384[0x4];
    void* p388;                         // 0x388
    char _unk0x390[0x10];
    void* p3A0;                         // 0x3A0
};
struct Object_14320CA30_3
{
    int _unk0x00[17];
};

void sub_000000014320D160(Object_14320D160*, int, int);   // 0x000000014320D160
void sub_000000014320D1F0(Object_14320D1F0*, int, void*, int);   // 0x000000014320D1F0
void sub_000000014320D250(Object_14320D250*, int);   // 0x000000014320D250
int sub_000000014320D4F0(TT_ExecContextRec_*, TT_FaceRec_*, TT_SizeRec_*);   // 0x000000014320D4F0
void sub_000000014320D920(Object_14320D920_1*, Object_14320D920*);   // 0x000000014320D920

// 0x000000014320CA30
int sub_000000014320CA30(Object_14320CA30* pArg1, unsigned char nArg2)
{
    Object_14320CA30_2* pLocal1 = (Object_14320CA30_2*)pArg1->p00;
    Object_14320CA30_1* pLocal2 = (Object_14320CA30_1*)pArg1->p190;
    int nLocal3 = sub_000000014320D4F0((TT_ExecContextRec_*)pLocal2, (TT_FaceRec_*)pLocal1, (TT_SizeRec_*)pArg1);
    if (nLocal3)
    {
        return nLocal3;
    }
    pLocal2->n268 = 0;
    pLocal2->n1C = 0;
    pLocal2->n2CC = 0;
    pLocal2->n315 = nArg2;
    sub_000000014320D1F0((Object_14320D1F0*)pLocal2, 2, pLocal1->p388, pLocal1->n380);
    sub_000000014320D250((Object_14320D250*)pLocal2, 3);
    if (pLocal1->n380 > 0)
    {
        sub_000000014320D160((Object_14320D160*)pLocal2, 2, 0);
        do
        {
        } while (false);
        nLocal3 = ((int (*)(void*))pLocal1->p3A0)(pLocal2);
    }
    else
    {
        nLocal3 = 0;
    }
    pArg1->n19C = nLocal3;
    pLocal2->n1C6 = 0x4000;
    pLocal2->n1C8 = 0;
    pLocal2->n1CA = 0x4000;
    pLocal2->n1CC = 0;
    pLocal2->n1CE = 0x4000;
    pLocal2->n1D0 = 0;
    pLocal2->n1C0 = 0;
    pLocal2->n1C2 = 0;
    pLocal2->n1C4 = 0;
    pLocal2->n1FC = 1;
    pLocal2->n1FE = 1;
    pLocal2->n200 = 1;
    pLocal2->n1D4 = 1;
    *(Object_14320CA30_3*)(&pArg1->nF0) = *(Object_14320CA30_3*)(&pLocal2->n1C0);
    sub_000000014320D920((Object_14320D920_1*)pLocal2, (Object_14320D920*)pArg1);
    return nLocal3;
}
