// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144475390;
struct Object_144475390_1;
struct Object_1444CF780;
struct Object_1444FA360;
struct Object_144475390_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x48BB];
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x383];
    int nB21AC;                             // 0xB21AC
    char _unk0xB21B0[0x1F8];
    void* pB23A8;                           // 0xB23A8
};
struct Object_144475390
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x20];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    char _unk0x368[0xD80];
    unsigned char n10E8;                    // 0x10E8
    char _unk0x10E9[0x3443];
    int n452C;                              // 0x452C
};
struct Object_1444CF780
{
    char _unk0x00[0x58];
    int n58;                                // 0x58
    char _unk0x5C[0x2C];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    char _unk0x90[0x28];
    double dB8;                             // 0xB8
};
struct Object_1444FA360
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};

void sub_00000001443B93A0(void*);   // 0x00000001443B93A0
void sub_00000001443B9400(void*, int, int);   // 0x00000001443B9400
void sub_00000001443B9480(void*, int, int, unsigned int);   // 0x00000001443B9480
int sub_00000001444CF780(Object_1444CF780*, double, double, int);   // 0x00000001444CF780
void sub_00000001444E3520(void*);   // 0x00000001444E3520
void sub_00000001444FA360(Object_1444FA360*);   // 0x00000001444FA360
void sub_00000001444FA3E0(void*, int, int);   // 0x00000001444FA3E0

// 0x0000000144475390
void sub_0000000144475390(Object_144475390_1* pArg1)
{
    Object_144475390* pLocal1 = (Object_144475390*)(&pArg1->n28E10);
    Object_1444CF780* pLocal2 = (Object_1444CF780*)(&pArg1->nB1E28);
    Object_1444FA360* pLocal3 = (Object_1444FA360*)(&pLocal1->n10E8);
    int nLocal4 = pLocal2->dB8 > 48.0 ? 1 : 0;
    if (pLocal1->n338 == 0)
    {
        memset(pArg1->pB23A8, 0, pLocal1->n35C * pLocal1->n364);
        pLocal3->n01 = 0;
        pLocal3->n02 = 0;
        pArg1->nB21AC = 0;
        sub_00000001444FA360(pLocal3);
        sub_00000001443B93A0(pLocal3);
        return;
    }
    int nLocal5;
    if (pArg1->n2D6CC != 0)
    {
        memset(pArg1->pB23A8, 0, pLocal1->n35C * pLocal1->n364);
        pLocal3->n01 = 0;
        pLocal3->n02 = 0;
        pArg1->nB21AC = 0;
        sub_00000001444FA360(pLocal3);
        sub_00000001443B93A0(pLocal3);
        sub_00000001444E3520(pArg1);
        if (pLocal3->n00)
        {
            pLocal3->n01 = 1;
            pLocal3->n02 = 1;
            nLocal5 = sub_00000001444CF780(pLocal2, pLocal2->dB8, pLocal2->dB8 * 0.875, pLocal1->n452C);
            sub_00000001443B9480(pLocal3, 1, 0, nLocal5 - 2);
            sub_00000001443B9480(pLocal3, 1, 1, 0xFFFFFFFE);
            sub_00000001443B9400(pLocal3, 1, 0);
            sub_00000001443B9400(pLocal3, 1, 1);
            pLocal3->n03 = 0;
        }
        return;
    }
    if (pLocal3->n00)
    {
        if (pLocal2->n58 == 0)
        {
            if (pLocal2->n88 != 0)
            {
                pLocal3->n01 = 0;
                pLocal3->n02 = 1;
                pLocal3->n03 = 0;
                nLocal5 = sub_00000001444CF780(pLocal2, pLocal2->dB8, pLocal2->dB8 * 1.125, pLocal1->n452C);
                sub_00000001443B9480(pLocal3, 1, 0, nLocal5 + 2);
                sub_00000001443B9400(pLocal3, 1, 0);
                sub_00000001443B9480(pLocal3, 1, 1, 0xFFFFFFFE);
                sub_00000001443B9400(pLocal3, 1, 1);
                if (nLocal4 != 0 || pArg1->nB21AC == 100)
                {
                    sub_00000001443B9480(pLocal3, 1, 2, 3);
                    sub_00000001443B9400(pLocal3, 1, 2);
                    sub_00000001443B9400(pLocal3, 1, 3);
                }
            }
            else
            {
                sub_00000001444FA360(pLocal3);
                memset(pArg1->pB23A8, 0, pLocal1->n35C * pLocal1->n364);
                pLocal3->n01 = 0;
                pLocal3->n02 = 0;
                sub_00000001443B93A0(pLocal3);
            }
            return;
        }
        if (pLocal2->n8C != 0)
        {
            sub_00000001443B9400(pLocal3, 0, 2);
            sub_00000001443B9400(pLocal3, 1, 2);
            sub_00000001444FA3E0(pLocal3, 0, 2);
            sub_00000001443B9480(pLocal3, 0, 2, 3);
            sub_00000001444FA3E0(pLocal3, 1, 2);
            sub_00000001443B9480(pLocal3, 1, 2, 3);
            if (nLocal4 != 0)
            {
                sub_00000001443B9400(pLocal3, 0, 3);
                sub_00000001443B9400(pLocal3, 1, 3);
            }
            pLocal3->n02 = 1;
            return;
        }
        pLocal3->n01 = 0;
        pLocal3->n02 = 0;
    }
}
