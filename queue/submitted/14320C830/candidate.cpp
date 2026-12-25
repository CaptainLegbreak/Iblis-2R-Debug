// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_14320C830)(void*);
struct Object_14320C830;
struct Object_14320C830_1;
struct Object_14320D920;
struct Object_14320D920_1;
struct TT_ExecContextRec_;
struct TT_FaceRec_;
struct TT_SizeRec_;
struct Object_14320C830_1
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
    char _unk0x0A[0x2];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};
struct Object_14320C830
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct TT_SizeRec_
{
    TT_FaceRec_* p00;                       // 0x00
    char _unk0x08[0x188];
    TT_ExecContextRec_* p190;               // 0x190
    int n198;                               // 0x198
};
struct TT_ExecContextRec_
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0x15C];
    unsigned char n17C;                     // 0x17C
    char _unk0x17D[0x1B];
    unsigned char n198;                     // 0x198
    char _unk0x199[0xCF];
    int n268;                               // 0x268
    char _unk0x26C[0x54];
    int n2C0;                               // 0x2C0
    int n2C4;                               // 0x2C4
    int n2C8;                               // 0x2C8
    unsigned char n2CC;                     // 0x2CC
    char _unk0x2CD[0x48];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x2];
    int n318;                               // 0x318
};
struct TT_FaceRec_
{
    char _unk0x00[0x370];
    unsigned int n370;                      // 0x370
    char _unk0x374[0x4];
    void* p378;                             // 0x378
    char _unk0x380[0x20];
    Fn_14320C830 p3A0;                      // 0x3A0
};

void sub_000000014320D160(void*, int, int);   // 0x000000014320D160
void sub_000000014320D1F0(void*, int, void*, int);   // 0x000000014320D1F0
void sub_000000014320D250(void*, int);   // 0x000000014320D250
int sub_000000014320D4F0(TT_ExecContextRec_*, TT_FaceRec_*, TT_SizeRec_*);   // 0x000000014320D4F0
void sub_000000014320D920(Object_14320D920_1*, Object_14320D920*);   // 0x000000014320D920

// 0x000000014320C830
int sub_000000014320C830(TT_SizeRec_* pArg1, unsigned char nArg2)
{
    TT_FaceRec_* pLocal1 = pArg1->p00;
    TT_ExecContextRec_* pLocal2 = pArg1->p190;
    int nLocal3 = sub_000000014320D4F0(pLocal2, pLocal1, pArg1);
    if (nLocal3 != 0)
        return nLocal3;
    pLocal2->n268 = 0;
    pLocal2->n1C = 0;
    pLocal2->n2C0 = 64;
    pLocal2->n2C4 = 0;
    pLocal2->n2C8 = 0;
    pLocal2->n2CC = 0;
    pLocal2->n318 = 0x4000;
    pLocal2->n315 = nArg2;
    Object_14320C830* pLocal4 = (Object_14320C830*)(&pLocal2->n17C);
    Object_14320C830_1* pLocal5 = (Object_14320C830_1*)(&pLocal2->n198);
    pLocal4->n00 = 0;
    pLocal4->n02 = 0;
    pLocal4->n04 = 0;
    pLocal4->n08 = 0;
    pLocal5->n08 = 0;
    pLocal5->n10 = 0;
    pLocal5->n0C = 0x10000;
    sub_000000014320D1F0(pLocal2, 1, pLocal1->p378, pLocal1->n370);
    sub_000000014320D250(pLocal2, 2);
    sub_000000014320D250(pLocal2, 3);
    if (pLocal1->n370 > 0)
    {
        sub_000000014320D160(pLocal2, 1, 0);
        do
        {
        } while (0);
        nLocal3 = pLocal1->p3A0(pLocal2);
    }
    else
        nLocal3 = 0;
    pArg1->n198 = nLocal3;
    if (nLocal3 == 0)
        sub_000000014320D920((Object_14320D920_1*)pLocal2, (Object_14320D920*)pArg1);
    return nLocal3;
}
